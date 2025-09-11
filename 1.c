#include <stdio.h>

// ---------- Sorting Helper Functions ----------
void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Insertion Sort
void insertionSort(int arr[], int n){
    for (int i = 1; i < n; i++){
        int key = arr[i], j = i - 1;
        while (j >= 0 && arr[j] > key){
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// Selection Sort
void selectionSort(int arr[], int n){
    for (int i = 0; i < n-1; i++){
        int minIndex = i;
        for (int j = i+1; j < n; j++){
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        swap(&arr[minIndex], &arr[i]);
    }
}

// Quick Sort
int partition(int arr[], int low, int high){
    int pivot = arr[high];
    int i = (low - 1);
    for (int j = low; j <= high - 1; j++){
        if (arr[j] < pivot){
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}

void quickSort(int arr[], int low, int high){
    if (low < high){
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// Merge Sort
void merge(int arr[], int l, int m, int r){
    int n1 = m - l + 1;
    int n2 = r - m;
    int L[n1], R[n2];
    for (int i = 0; i < n1; i++) L[i] = arr[l + i];
    for (int j = 0; j < n2; j++) R[j] = arr[m + 1 + j];
    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2){
        if (L[i] <= R[j]) arr[k++] = L[i++];
        else arr[k++] = R[j++];
    }
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}

void mergeSort(int arr[], int l, int r){
    if (l < r){
        int m = l + (r - l) / 2;
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        merge(arr, l, m, r);
    }
}

// ---------- Modified findHighLow ----------
void findHighLow(int marks[], int n, int* min, int* max){
    int choice;
    printf("Choose sorting method:\n");
    printf("1. Bubble Sort\n2. Insertion Sort\n3. Selection Sort\n4. Quick Sort\n5. Merge Sort\n");
    scanf("%d", &choice);

    switch(choice){
        case 1: // Bubble Sort
            for(int i = 0; i< n-1; i++){
                for(int j = 0; j<n-i-1; j++){
                    if(marks[j] > marks[j+1]){
                        swap(&marks[j], &marks[j+1]);
                    }
                }
            }
            break;
        case 2: insertionSort(marks, n); break;
        case 3: selectionSort(marks, n); break;
        case 4: quickSort(marks, 0, n-1); break;
        case 5: mergeSort(marks, 0, n-1); break;
        default: 
            printf("Invalid choice! Using Bubble Sort by default.\n");
            for(int i = 0; i< n-1; i++){
                for(int j = 0; j<n-i-1; j++){
                    if(marks[j] > marks[j+1]){
                        swap(&marks[j], &marks[j+1]);
                    }
                }
            }
    }

    *min = marks[0];  
    *max = marks[n-1];
}

int findAverage(int marks[], int n){
    int total = 0;
    for(int i = 0; i < n; i++){
        total += marks[i];
    }
    return total/n;
}

int findlowThanAvg(int marks[], int n, int average){
    int cnt = 0 , i = n-1;
    while ( i >= 0 && marks[i] > average){
        if (marks[i] > average){
            cnt++;
            i--;
        }
    }
    return cnt;
}

int main(){
    int n;
    int marks[100];

    printf("Enter number of students:");
    scanf("%d",&n);

    for(int i=0; i<n; i++){
        printf("->");
        scanf("%d",&marks[i]);
    }
    int min=0, max=0;
    findHighLow(marks, n, &min, &max);

    int average = findAverage(marks, n);

    int lowerThanAvg = findlowThanAvg(marks , n, average);

    for(int i=0; i<n; i++){
        printf("%d ", marks[i]);
    }
    printf("\n");

    printf("Highest Marks Scored:%d\n", max);
    printf("lowest Marks Scored:%d\n", min);
    printf("Average Marks Scored:%d\n", average);
    printf("Student who scored above average:%d\n", lowerThanAvg);
    
    return 0;
}
