public class NextGreater {
    public static void main(String[] args) {
        int arr[] = {1, 2, 4, 2, 5, 8};
        int[] ans = new int[arr.length];

        for (int i = 0; i < arr.length; i++) {
            int next = -1;  // default value if no greater element exists
            for (int j = i + 1; j < arr.length; j++) {
                if (arr[j] > arr[i]) {
                    next = arr[j];
                    break; // stop at the first greater
                }
            }
            ans[i] = next;
        }

        for (int ele : ans) {
            System.out.print(ele + " ");
        }
    }
}
