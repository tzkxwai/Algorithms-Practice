#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct Node {
    int value;
    Node* next;
};
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k;
    cin >> n;
    cin >> k;
    Node *head = nullptr, **tail = &head;
    for (int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        *tail = new Node{x, nullptr};
        tail = &(*tail)->next;
    }
    Node** link = &head;
    for (int left = n; left >= k; left -= k) {
        Node *first = *link, *cur = first, *prev = nullptr;
        for (int i = 0; i < k; i++) {
            Node* next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }
        *link = prev;
        first->next = cur;
        link = &first->next;
    }
    while (head) {
        cout << head->value << " ";
        Node* next = head->next;
        delete head;
        head = next;
    }
    return 0;
}
