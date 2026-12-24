import java.util.ArrayList;
import java.util.List;

public class BinarySearchTree {
  private static class TreeNode {
    int value;
    TreeNode left, right;
    TreeNode(int value) {
      this.value = value;
    }
  }
  private TreeNode root;
  public void insert(int value) {
    if (root == null) {
      root = new TreeNode(value);
      return;
    }
    TreeNode node = root;
    while (node.value != value) {
      if (value < node.value) {
        if (node.left == null)
          node.left = new TreeNode(value);
        node = node.left;
      } else {
        if (node.right == null)
          node.right = new TreeNode(value);
        node = node.right;
      }
    }
  }
  public boolean contains(int value) {
    TreeNode node = root;
    while (node != null && node.value != value) node = value < node.value ? node.left : node.right;
    return node != null;
  }
  public void remove(int value) {
    root = remove(root, value);
  }
  private TreeNode remove(TreeNode node, int value) {
    if (node == null)
      return null;
    if (value < node.value)
      node.left = remove(node.left, value);
    else if (value > node.value)
      node.right = remove(node.right, value);
    else {
      if (node.left == null)
        return node.right;
      if (node.right == null)
        return node.left;
      TreeNode next = node.right;
      while (next.left != null) next = next.left;
      node.value = next.value;
      node.right = remove(node.right, next.value);
    }
    return node;
  }
  private enum Order { PRE, IN, POST }
  private void visit(TreeNode node, Order order, List<Integer> output) {
    if (node == null)
      return;
    if (order == Order.PRE)
      output.add(node.value);
    visit(node.left, order, output);
    if (order == Order.IN)
      output.add(node.value);
    visit(node.right, order, output);
    if (order == Order.POST)
      output.add(node.value);
  }
  private List<Integer> traverse(Order order) {
    List<Integer> result = new ArrayList<>();
    visit(root, order, result);
    return result;
  }
  public List<Integer> inOrderTraversal() {
    return traverse(Order.IN);
  }
  public List<Integer> preOrderTraversal() {
    return traverse(Order.PRE);
  }
  public List<Integer> postOrderTraversal() {
    return traverse(Order.POST);
  }
}
