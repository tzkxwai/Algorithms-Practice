import java.util.NoSuchElementException;

public class Main {
  static void check(boolean ok) {
    if (!ok)
      throw new AssertionError();
  }
  static void empty(Runnable action) {
    try {
      action.run();
      throw new AssertionError();
    } catch (NoSuchElementException expected) {
    }
  }
  public static void main(String[] args) {
    var list = new SinglyLinkedList<Integer>();
    check(list.size() == 0);
    empty(list::removeFirst);
    for (int i = 1; i <= 3; i++) list.addFirst(i);
    list.addLast(4);
    String order = "";
    for (int x : list) order += x;
    check(order.equals("3214") && list.contains(3) && !list.contains(5));
    while (list.size() > 0) list.removeFirst();
    list.addLast(7);
    check(list.removeFirst() == 7);
    System.out.println("Список: " + order + "   |   повторное добавление: OK");
    var stack = new MyStack<Integer>();
    empty(stack::peek);
    empty(stack::pop);
    stack.push(1);
    stack.push(2);
    check(stack.peek() == 2 && stack.size() == 2 && stack.pop() == 2 && stack.pop() == 1
        && stack.isEmpty());
    System.out.println("Стек: 2, 1   |   пустой стек: NoSuchElementException");
    String[] cases = {"(a + b) * [c - d]", "{[()()]}", "([)]", "((a + b)", "", "]"};
    boolean[] valid = {true, true, false, false, true, false};
    for (int i = 0; i < cases.length; i++) {
      boolean result = Expressions.isBalanced(cases[i]);
      check(result == valid[i]);
      System.out.printf("%-22s %b%n", "'" + cases[i] + "'", result);
    }
    String[] expr = {"3 + 4 * 2", "(3 + 4) * 2", "10 / 2 - 3", "2 * (3 + (4 - 1))", "-(1.5 + 2)"};
    double[] expected = {11, 14, 2, 12, -3.5};
    for (int i = 0; i < expr.length; i++) {
      double result = Expressions.evaluate(expr[i]);
      check(result == expected[i]);
      System.out.printf("%-22s = %s%n", expr[i], result);
    }
    try {
      Expressions.evaluate("1 / (2 - 2)");
      throw new AssertionError();
    } catch (ArithmeticException e) {
      System.out.println("1 / (2 - 2) : " + e.getMessage());
    }
  }
}
