// TC  O(n log n)
// SC  O(n)

int merge(int arr[], int low, int mid, int high) {
    int temp[high - low + 1];
    int left = low, right = mid + 1, k = 0;
    int cnt = 0;

    while (left <= mid && right <= high) {
        if (arr[left] <= arr[right]) {
            temp[k++] = arr[left++];
        } else {
            cnt += (mid - left + 1);
            temp[k++] = arr[right++];
        }
    }
    while (left <= mid) temp[k++] = arr[left++];
    while (right <= high) temp[k++] = arr[right++];

    for (int i = low; i <= high; i++) arr[i] = temp[i - low];
    return cnt;
}

int mergeSort(int arr[], int low, int high) {
    if (low >= high) return 0;
    int mid = low + (high - low) / 2;
    int cnt = 0;
    cnt += mergeSort(arr, low, mid);
    cnt += mergeSort(arr, mid + 1, high);
    cnt += merge(arr, low, mid, high);
    return cnt;
}

int inversionCount(int arr[], int n) {
    if (n <= 1) return 0;
    return mergeSort(arr, 0, n - 1);
}
