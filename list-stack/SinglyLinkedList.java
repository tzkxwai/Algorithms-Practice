import java.util.Iterator;
import java.util.NoSuchElementException;
import java.util.Objects;

public class SinglyLinkedList<T> implements Iterable<T> {
  private static class Node<T> {
    final T value;
    Node<T> next;
    Node(T value) {
      this.value = value;
    }
  }

  private Node<T> head, tail;
  private int size;

  public void addFirst(T value) {
    Node<T> node = new Node<>(value);
    node.next = head;
    head = node;
    if (tail == null)
      tail = head;
    size++;
  }

  public void addLast(T value) {
    Node<T> node = new Node<>(value);
    if (tail == null)
      head = node;
    else
      tail.next = node;
    tail = node;
    size++;
  }

  public T first() {
    if (head == null)
      throw new NoSuchElementException("Список пуст");
    return head.value;
  }

  public T removeFirst() {
    T value = first();
    head = head.next;
    if (head == null)
      tail = null;
    size--;
    return value;
  }

  public int size() {
    return size;
  }

  public boolean contains(T value) {
    for (T item : this)
      if (Objects.equals(item, value))
        return true;
    return false;
  }

  public Iterator<T> iterator() {
    return new Iterator<>() {
      Node<T> current = head;
      public boolean hasNext() {
        return current != null;
      }
      public T next() {
        if (!hasNext())
          throw new NoSuchElementException();
        T result = current.value;
        current = current.next;
        return result;
      }
    };
  }
}
