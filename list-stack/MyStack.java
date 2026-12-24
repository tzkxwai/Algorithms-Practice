public class MyStack<T> {
  private final SinglyLinkedList<T> list = new SinglyLinkedList<>();
  public void push(T value) {
    list.addFirst(value);
  }
  public T pop() {
    return list.removeFirst();
  }
  public T peek() {
    return list.first();
  }
  public int size() {
    return list.size();
  }
  public boolean isEmpty() {
    return size() == 0;
  }
}
