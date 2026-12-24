public class Expressions {
  public static boolean isBalanced(String expression) {
    MyStack<Character> stack = new MyStack<>();
    String open = "([{", close = ")]}";
    for (char c : expression.toCharArray()) {
      if (open.indexOf(c) >= 0)
        stack.push(c);
      int k = close.indexOf(c);
      if (k >= 0 && (stack.isEmpty() || stack.pop() != open.charAt(k)))
        return false;
    }
    return stack.isEmpty();
  }

  private static int priority(char c) {
    return switch (c) {
      case '~', '#' -> 3;
      case '*', '/' -> 2;
      case '+', '-' -> 1;
      default -> 0;
    };
  }

  private static void apply(MyStack<Double> values, char op) {
    double b = values.pop();
    if (op == '~' || op == '#') {
      values.push(op == '~' ? -b : b);
      return;
    }
    double a = values.pop();
    if (op == '/' && b == 0)
      throw new ArithmeticException("Деление на ноль");
    values.push(switch (op) {
      case '+' -> a + b;
      case '-' -> a - b;
      case '*' -> a* b;
      case '/' -> a / b;
      default -> throw new IllegalArgumentException("Неизвестная операция");
    });
  }

  public static double evaluate(String expression) {
    MyStack<Double> numbers = new MyStack<>();
    MyStack<Character> ops = new MyStack<>();
    boolean operand = true;
    for (int i = 0; i < expression.length();) {
      char c = expression.charAt(i++);
      if (Character.isWhitespace(c))
        continue;
      if (operand && (c == '+' || c == '-')) {
        ops.push(c == '-' ? '~' : '#');
      } else if (operand && c == '(') {
        ops.push(c);
      } else if (operand && (Character.isDigit(c) || c == '.')) {
        int start = i - 1;
        while (i < expression.length()
            && (Character.isDigit(expression.charAt(i)) || expression.charAt(i) == '.'))
          i++;
        numbers.push(Double.parseDouble(expression.substring(start, i)));
        operand = false;
      } else if (!operand && c == ')') {
        while (!ops.isEmpty() && ops.peek() != '(') apply(numbers, ops.pop());
        if (ops.isEmpty())
          throw new IllegalArgumentException("Лишняя скобка");
        ops.pop();
      } else if (!operand && "+-*/".indexOf(c) >= 0) {
        while (!ops.isEmpty() && priority(ops.peek()) >= priority(c)) apply(numbers, ops.pop());
        ops.push(c);
        operand = true;
      } else
        throw new IllegalArgumentException("Ошибка в позиции " + i);
    }
    if (operand)
      throw new IllegalArgumentException("Нет операнда");
    while (!ops.isEmpty()) {
      if (ops.peek() == '(')
        throw new IllegalArgumentException("Нет закрывающей скобки");
      apply(numbers, ops.pop());
    }
    return numbers.pop();
  }
}
