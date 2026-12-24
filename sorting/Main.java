import java.util.Arrays;
import java.util.Random;
import java.util.concurrent.ThreadLocalRandom;

public class Main {
  public static void mergeSort(int[] a, int left, int right) {
    if (left >= right)
      return;
    int mid = left + (right - left) / 2;
    mergeSort(a, left, mid);
    mergeSort(a, mid + 1, right);
    merge(a, left, mid, right);
  }

  private static void merge(int[] a, int left, int mid, int right) {
    int i = left, j = mid + 1;
    int[] temp = new int[right - left + 1];
    for (int p = 0; p < temp.length; p++)
      temp[p] = (j > right || (i <= mid && a[i] <= a[j])) ? a[i++] : a[j++];
    System.arraycopy(temp, 0, a, left, temp.length);
  }

  public static void quickSort(int[] a, int low, int high) {
    while (low < high) {
      int pivot = a[ThreadLocalRandom.current().nextInt(low, high + 1)];
      int lt = low, i = low, gt = high;
      while (i <= gt) {
        if (a[i] < pivot)
          swap(a, i++, lt++);
        else if (a[i] > pivot)
          swap(a, i, gt--);
        else
          i++;
      }
      // Рекурсия только по короткой части ограничивает глубину стека.
      if (lt - low < high - gt) {
        quickSort(a, low, lt - 1);
        low = gt + 1;
      } else {
        quickSort(a, gt + 1, high);
        high = lt - 1;
      }
    }
  }

  private static void swap(int[] a, int i, int j) {
    int x = a[i];
    a[i] = a[j];
    a[j] = x;
  }

  private static int bound(int[] a, int x, boolean upper) {
    int lo = 0, hi = a.length;
    while (lo < hi) {
      int mid = lo + (hi - lo) / 2;
      if (a[mid] < x || (upper && a[mid] == x))
        lo = mid + 1;
      else
        hi = mid;
    }
    return lo;
  }

  public static int lowerBound(int[] a, int x) {
    return bound(a, x, false);
  }
  public static int upperBound(int[] a, int x) {
    return bound(a, x, true);
  }
  public static int binarySearch(int[] a, int x) {
    int pos = lowerBound(a, x);
    return pos < a.length && a[pos] == x ? pos : -1;
  }

  static void test(int[] input) {
    int[] a = input.clone(), b = input.clone(), ref = Arrays.copyOf(input, input.length);
    mergeSort(a, 0, a.length - 1);
    quickSort(b, 0, b.length - 1);
    Arrays.sort(ref);
    if (!Arrays.equals(a, ref) || !Arrays.equals(b, ref))
      throw new AssertionError();
    for (int x = -12; x <= 12; x++) {
      int lower = 0, upper = 0;
      for (int v : ref) {
        if (v < x)
          lower++;
        if (v <= x)
          upper++;
      }
      int found = binarySearch(a, x);
      if (lowerBound(a, x) != lower || upperBound(b, x) != upper
          || (found < 0) != (Arrays.binarySearch(ref, x) < 0) || (found >= 0 && a[found] != x))
        throw new AssertionError();
    }
  }

  public static void main(String[] args) {
    int[] input = {7, 2, 4, 2, -1, 2, 8};
    test(input);
    System.out.println("Вход:       " + Arrays.toString(input));
    int[] copy = input.clone();
    mergeSort(copy, 0, copy.length - 1);
    quickSort(input, 0, input.length - 1);
    System.out.println("Merge sort: " + Arrays.toString(copy));
    System.out.println("Quick sort: " + Arrays.toString(input));
    int l = lowerBound(input, 2), r = upperBound(input, 2);
    System.out.printf("Значение 2: индексы [%d, %d), найдено %d%n", l, r, r - l);
    System.out.println("Поиск 5:    " + binarySearch(input, 5));
    Random rng = new Random(42);
    for (int n = 0; n < 500; n++) test(rng.ints(n, -10, 11).toArray());
    test(new int[100000]);
    test(java.util.stream.IntStream.range(0, 100000).toArray());
    test(java.util.stream.IntStream.range(0, 100000).map(x -> - x).toArray());
    System.out.println("Сверка с Arrays и линейным подсчётом: 504 массива OK");
  }
}
