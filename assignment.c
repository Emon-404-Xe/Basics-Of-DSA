#include<stdio.h> 
#include<stdlib.h>

int* createArray(int size); 
void scanArray(int* arr, int size); 
void printArray(int* arr, int size); 

int linear_search(int* arr, int size, int key);
int binary_search(int* arr, int size, int key);
void bubbleSort(int* arr, int size);
void selectionSort(int* arr, int size);
void insertionSort(int* arr, int size);

void merge(int* arr, int start, int mid, int end);
void mergeSort(int* arr, int start, int end);

void quickSort(int* arr, int start, int end);
int partition(int* arr, int start, int end);

void heapSort(int* arr, int size);
void buildHeap(int* arr, int size);
void heapify(int* arr,int i, int size);

int main() {
    int loop = 1;
    int size;
    int *arr = NULL;
    int isSorted = 0;
    while (loop)
    {
        printf("\n\t<Menu>\n");
        printf("1.Init Arrray\n2.Linear Search\n3.Binary Search\n4.Bubble Sort\n");
        printf("5.Insertion Sort\n6.Merge Sort\n7.Quick Sort\n8.Heap Sort\n9.Selection Sort\n10.Exit\n");
        int option = 0;
        printf("Enter option: ");
        if ((scanf("%d", &option)) != 1)
        {
            while (getchar() != '\n');
        }

        switch (option)
        {
            int key = 0, index = 0;
        case 1:
            if (arr != NULL)
            {
                free(arr);
            }
            printf("Enter the size of the Array: ");
            scanf("%d", &size);
            arr = createArray(size);
            isSorted = 0;
            if (!arr)
            {
                printf("The allocation failed.\n");
            }
            else
            {
                printf("The allocation is done.\n");
                scanArray(arr, size);
                printArray(arr, size);
            }
            break;
        case 2:
            printf("<Linear Search>\n");
            if (!arr)
            {
                printf("Init Array first before searching\n");
                continue;
            }
            printf("Enter the element to search: ");
            scanf("%d", &key);
            index = linear_Search(arr, size, key);
            if (index != -1)
            {
                printf("Element found at index %d\n", index);
            }
            else
            {
                printf("Element not found\n");
            }
            break;
        case 3:
            printf("<Binary Search>\n");
            if (!arr)
            {
                printf("Init Array first before searching\n");
                continue;
            }
            if (!isSorted)
            {
                printf("Error: Array must be sorted before Binary Search. Run a Sort (4-9) first.\n");
                continue;
            }
            else
            {
                printf("Enter the element to search: ");
                scanf("%d", &key);
                index = binary_Search(arr, size, key);
            }
            if (index != -1)
            {
                printf("Element found at index %d\n", index);
            }
            else
            {
                printf("Element not found\n");
            }
            break;

        case 4:
            printf("\n\t<Bubble Sort>\n");
            if (!arr)
            {
                printf("Init Array first before sorting\n");
                continue;
            }
            printf("The Array before sorting:\n");
            printArray(arr, size);
            printf("The Array After sorting:\n");
            bubbleSort(arr, size);
            isSorted = 1;
            printArray(arr, size);
            printf("\nArray sorted successfully!\n");
            break;
        case 5:

            printf("\n\t<Insertion Sort>\n");
            if (!arr)
            {
                printf("Init Array first before sorting\n");
                continue;
            }
            printf("The Array before sorting:\n");
            printArray(arr, size);
            printf("The Array After sorting:\n");
            insertionSort(arr, size);
            isSorted = 1;
            printArray(arr, size);
            printf("\nArray sorted successfully!\n");
            break;

        case 6:

            printf("\n\t<Merge Sort>\n");
            if (!arr)
            {
                printf("Init Array first before sorting\n");
                continue;
            }
            printf("The Array before sorting:\n");
            printArray(arr, size);
            printf("The Array After sorting:\n");
            mergeSort(arr, 0, size - 1);
            isSorted = 1;
            printArray(arr, size);
            printf("\nArray sorted successfully!\n");
            break;
        case 7:

            printf("\n\t<Quick Sort>\n");
            if (!arr)
            {
                printf("Init Array first before sorting\n");
                continue;
            }
            printf("The Array before sorting:\n");
            printArray(arr, size);
            printf("The Array After sorting:\n");
            quickSort(arr, 0, size - 1);
            isSorted = 1;
            printArray(arr, size);
            printf("\nArray sorted successfully!\n");
            break;

        case 8:

            printf("\n\t<Heap Sort>\n");
            if (!arr)
            {
                printf("Init Array first before sorting\n");
                continue;
            }
            printf("The Array before sorting:\n");
            printArray(arr, size);
            printf("The Array After sorting:\n");
            heapSort(arr, size);
            isSorted = 1;
            printArray(arr, size);
            printf("\nArray sorted successfully!\n");
            break;
        case 9:

            printf("\n\t<Selection Sort>\n");
            if (!arr)
            {
                printf("Init Array first before sorting\n");
                continue;
            }
            printf("The Array before sorting:\n");
            printArray(arr, size);
            printf("The Array After sorting:\n");
            selectionSort(arr, size);
            isSorted = 1;
            printArray(arr, size);
            printf("\nArray sorted successfully!\n");
            break;

        case 10:
            loop = 0;
            break;
        }
    }
    free(arr);
    return 0; 
}  

int* createArray(int size) {     
    return (int*) calloc(sizeof(int), size); 
}  

void scanArray(int* arr, int size) {     
    int i;     
    for(i = 0; i < size; i++) {         
        printf("Enter Arr[%d]: ", i + 1);         
        scanf("%d", &arr[i]);     
    } 
}  

void printArray(int* arr, int size) {     
    int i;     
    for(i = 0; i < size; i++) {         
        printf("%d\t", arr[i]);     
    }     
    printf("\n"); 
}

int linear_search(int* arr, int size, int key){
    for (int i = 0; i < size; i++){
        if (arr[i] == key){
            return i;
        }
    }
    return -1;
}

int binary_search(int* arr, int size, int key){
    int start = 0, end = size-1;
    while (start <= end){
        int mid = start + (end - start) / 2;
        if (arr[mid] == key){
            return mid;
        }
        else if (arr[mid] > key){
            end = mid - 1;
        }
        else{
            start = mid + 1;
        }
    }
    return -1;
}

void bubbleSort(int* arr, int size){
    for (int i=0; i<size; i++){
        for (int j=0; j<size-1; j++){
            if (arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

void selectionSort(int* arr, int size){
    for (int i=0; i<size; i++){
        int min = i;
        for (int j=i+1; j<size; j++){
            if (arr[min] > arr[j]){
                min = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }
    
}

void insertionSort(int* arr, int size){
    for (int i=1; i<size; i++){
        int key = arr[i];
        int prev = i-1;
        while (prev>=0 && arr[prev]>key){
            arr[prev+1] = arr[prev];
            prev--;
        }
        arr[prev+1] = key;
    }
}

void merge(int* arr, int start, int mid, int end){
    int n1 = mid - start + 1;
    int n2 = end - mid;
    int left[n1];
    int right[n2];
    for (int i = start, j = 0; i <= mid, j < n1; i++, j++)
    {
        left[j] = arr[i];
    }
    for (int i = 0; i < n2; i++)
    {
        right[i] = arr[mid+1+i];
    }
    int k = start, i = 0, j = 0;
    while (i < n1 && j < n2)
    {
        if (left[i] < right[j])
        {
            arr[k] = left[i];
            i++;
        }
        else
        {
            arr[k] = right[j];
            j++;
        }
        k++;
    }
    while (i < n1)
    {
        arr[k] = left[i];
        i++;
        k++;
    }
    while (j < n2)
    {
        arr[k] = right[j];
        j++;
        k++;
    }
}

void mergeSort(int* arr, int start, int end){
     if (start < end){
        int mid = start + (end - start) / 2;
        mergeSort(arr, start, mid);
        mergeSort(arr, mid + 1, end);
        merge(arr, start, mid, end);
    }
}

int partition(int* arr, int start, int end){
    int i = start - 1;
    for (int j = start; j < end; j++)
    {
        if (arr[j] <= arr[end])
        {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    i++;
    int temp = arr[i];
    arr[i] = arr[end];
    arr[end] = temp;
    return i;
}

void quickSort(int* arr, int start, int end){
    if (start < end)
    {
        int p = partition(arr, start, end);
        quickSort(arr, start, p - 1);
        quickSort(arr, p + 1, end);
    }
}

void buildHeap(int* arr, int size){
    for (int i = (size / 2) - 1; i >= 0; i--) {
        heapify(arr, size, i);
    }
}

void heapify(int* arr,int i, int size){
    int largest = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;
    if (l < size && arr[l] > arr[largest]) {
        largest = l;
    }
    if (r < size && arr[r] > arr[largest]) {
        largest = r;
    }
    if (largest != i) {
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;
        heapify(arr, size, largest);
    }
}

void heapSort(int* arr, int size){
     buildHeap(arr, size);
    for (int i = size - 1; i > 0; i--) {
        int temp = arr[i];
        arr[i] = arr[0];
        arr[0] = temp;
        heapify(arr, 0, i);
    }
}