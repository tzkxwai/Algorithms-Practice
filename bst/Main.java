import java.util.*;

public class Main {
  static BinarySearchTree tree = new BinarySearchTree();
  static List<Integer> expected = new ArrayList<>();
  static void check(boolean ok) {
    if (!ok)
      throw new AssertionError();
  }
  static void verify() {
    var values = tree.inOrderTraversal();
    check(values.equals(expected));
    for (int i = 1; i < values.size(); i++) check(values.get(i - 1) < values.get(i));
  }
  public static void main(String[] args) {
    verify();
    check(!tree.contains(8));
    for (int x : new int[] {8, 4, 12, 2, 6, 10, 14, 5, 4}) {
      tree.insert(x);
      if (!expected.contains(x))
        expected.add(x);
      Collections.sort(expected);
      verify();
      check(tree.contains(x));
    }
    check(!tree.contains(7));
    check(tree.preOrderTraversal().equals(List.of(8, 4, 2, 6, 5, 12, 10, 14)));
    check(tree.postOrderTraversal().equals(List.of(2, 5, 6, 4, 10, 14, 12, 8)));
    System.out.println("In-order:   " + tree.inOrderTraversal());
    System.out.println("Pre-order:  " + tree.preOrderTraversal());
    System.out.println("Post-order: " + tree.postOrderTraversal());
    for (int x : new int[] {2, 6, 8, 99, 4, 5, 12, 10, 14}) {
      tree.remove(x);
      expected.remove(Integer.valueOf(x));
      verify();
      check(!tree.contains(x));
      System.out.printf("Удаление %2d: %s%n", x, tree.inOrderTraversal());
    }
  }
}
