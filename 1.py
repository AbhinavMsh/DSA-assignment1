# ---------- Sorting Helper Functions ----------
def swap(arr, i, j):
    arr[i], arr[j] = arr[j], arr[i]

# Insertion Sort
def insertion_sort(arr):
    for i in range(1, len(arr)):
        key = arr[i]
        j = i - 1
        while j >= 0 and arr[j] > key:
            arr[j + 1] = arr[j]
            j -= 1
        arr[j + 1] = key

# Selection Sort
def selection_sort(arr):
    n = len(arr)
    for i in range(n - 1):
        min_index = i
        for j in range(i + 1, n):
            if arr[j] < arr[min_index]:
                min_index = j
        swap(arr, i, min_index)

# Quick Sort
def partition(arr, low, high):
    pivot = arr[high]
    i = low - 1
    for j in range(low, high):
        if arr[j] < pivot:
            i += 1
            swap(arr, i, j)
    swap(arr, i + 1, high)
    return i + 1

def quick_sort(arr, low, high):
    if low < high:
        pi = partition(arr, low, high)
        quick_sort(arr, low, pi - 1)
        quick_sort(arr, pi + 1, high)

# Merge Sort
def merge(arr, l, m, r):
    L = arr[l:m+1]
    R = arr[m+1:r+1]
    i = j = 0
    k = l
    while i < len(L) and j < len(R):
        if L[i] <= R[j]:
            arr[k] = L[i]
            i += 1
        else:
            arr[k] = R[j]
            j += 1
        k += 1
    while i < len(L):
        arr[k] = L[i]
        i += 1
        k += 1
    while j < len(R):
        arr[k] = R[j]
        j += 1
        k += 1

def merge_sort(arr, l, r):
    if l < r:
        m = (l + r) // 2
        merge_sort(arr, l, m)
        merge_sort(arr, m + 1, r)
        merge(arr, l, m, r)

# ---------- Modified findHighLow ----------
def find_high_low(marks):
    print("Choose sorting method:")
    print("1. Bubble Sort\n2. Insertion Sort\n3. Selection Sort\n4. Quick Sort\n5. Merge Sort")
    choice = int(input("Enter choice: "))

    if choice == 1:  # Bubble Sort
        n = len(marks)
        for i in range(n - 1):
            for j in range(n - i - 1):
                if marks[j] > marks[j + 1]:
                    swap(marks, j, j + 1)
    elif choice == 2:
        insertion_sort(marks)
    elif choice == 3:
        selection_sort(marks)
    elif choice == 4:
        quick_sort(marks, 0, len(marks) - 1)
    elif choice == 5:
        merge_sort(marks, 0, len(marks) - 1)
    else:
        print("Invalid choice! Using Bubble Sort by default.")
        n = len(marks)
        for i in range(n - 1):
            for j in range(n - i - 1):
                if marks[j] > marks[j + 1]:
                    swap(marks, j, j + 1)

    return marks[0], marks[-1]

def find_average(marks):
    return sum(marks) // len(marks)

def find_low_than_avg(marks, average):
    cnt = 0
    i = len(marks) - 1
    while i >= 0 and marks[i] > average:
        cnt += 1
        i -= 1
    return cnt

# ---------- Main ----------
def main():
    n = int(input("Enter number of students: "))
    marks = []
    for i in range(n):
        marks.append(int(input("-> ")))

    min_val, max_val = find_high_low(marks)
    average = find_average(marks)
    lower_than_avg = find_low_than_avg(marks, average)

    print("Sorted Marks:", marks)
    print("Highest Marks Scored:", max_val)
    print("Lowest Marks Scored:", min_val)
    print("Average Marks Scored:", average)
    print("Students who scored above average:", lower_than_avg)

if __name__ == "__main__":
    main()
