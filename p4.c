#include <stdio.h>
#include <windows.h>

// Colors
#define RESET  "\033[0m"
#define YELLOW "\033[1;33m"
#define RED    "\033[1;31m"
#define CYAN   "\033[1;36m"

void display(int a[], int n, int x, int y)
{
    for (int i = 0; i < n; i++)
    {
        if (i == x || i == y)
            printf(YELLOW "%d " RESET, a[i]);
        else
            printf("%d ", a[i]);
    }
    printf("\n");
    Sleep(400);
}

// Bubble Sort
void bubbleSort(int a[], int n)
{
    printf(CYAN "\n--- Bubble Sort Phases ---\n" RESET);

    for (int pass = 1; pass < n; pass++)
    {
        printf(CYAN "\nPhase %d\n" RESET, pass);
        for (int j = 0; j < n - pass; j++)
        {
            display(a, n, j, j + 1);
            if (a[j] > a[j + 1])
            {
                int t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
                display(a, n, j, j + 1);
            }
        }
    }
}

// Selection Sort
void selectionSort(int a[], int n)
{
    printf(CYAN "\n--- Selection Sort Phases ---\n" RESET);

    for (int i = 0; i < n - 1; i++)
    {
        int min = i;
        printf(CYAN "\nPhase %d\n" RESET, i + 1);

        for (int j = i + 1; j < n; j++)
        {
            display(a, n, min, j);
            if (a[j] < a[min])
                min = j;
        }

        if (min != i)
        {
            int t = a[i];
            a[i] = a[min];
            a[min] = t;
            display(a, n, i, min);
        }
    }
}

// Insertion Sort
void insertionSort(int a[], int n)
{
    printf(CYAN "\n--- Insertion Sort Phases ---\n" RESET);

    for (int i = 1; i < n; i++)
    {
        int key = a[i];
        int j = i - 1;

        printf(CYAN "\nPhase %d\n" RESET, i);

        while (j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            display(a, n, j, j + 1);
            j--;
        }
        a[j + 1] = key;
        display(a, n, j + 1, i);
    }
}

// Binary Search
void binarySearch(int a[], int n)
{
    int key;
    printf("\nEnter element to search: ");
    scanf("%d", &key);

    int low = 0, high = n - 1, mid, step = 1;

    printf(CYAN "\n--- Binary Search Steps ---\n" RESET);

    while (low <= high)
    {
        mid = (low + high) / 2;
        printf(CYAN "\nStep %d\n" RESET, step++);
        display(a, n, mid, mid);

        if (a[mid] == key)
        {
            printf(RED "\nElement found at index %d\n" RESET, mid);
            return;
        }
        else if (a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    printf(RED "\nElement not found\n" RESET);
}

// 🔹 Linear Search (NEW)
void linearSearch(int a[], int n)
{
    int key;
    printf("\nEnter element to search: ");
    scanf("%d", &key);

    printf(CYAN "\n--- Linear Search Steps ---\n" RESET);

    for (int i = 0; i < n; i++)
    {
        printf(CYAN "\nStep %d\n" RESET, i + 1);
        display(a, n, i, i);

        if (a[i] == key)
        {
            printf(RED "\nElement found at index %d\n" RESET, i);
            return;
        }
    }

    printf(RED "\nElement not found\n" RESET);
}

int main()
{
    int n, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("\n1. Bubble Sort");
    printf("\n2. Selection Sort");
    printf("\n3. Insertion Sort");
    printf("\n4. Binary Search");
    printf("\n5. Linear Search");
    printf("\nEnter choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1: bubbleSort(a, n); break;
        case 2: selectionSort(a, n); break;
        case 3: insertionSort(a, n); break;
        case 4: binarySearch(a, n); return 0;
        case 5: linearSearch(a, n); return 0;
        default: printf("Invalid choice"); return 0;
    }

    printf(RED "\nCompletely Sorted Array:\n" RESET);
    for (int i = 0; i < n; i++)
        printf(RED "%d " RESET, a[i]);

    printf("\n");
    return 0;
}