#include <stdio.h>

/* Function prototypes */
void show(int arr[], int n);
int add(int arr[], int n);
int removeItem(int arr[], int n);
void find(int arr[], int n);
void modify(int arr[], int n);
void sortData(int arr[], int n);

int main() {

    int data[200], n, choice, i;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &data[i]);

    do {
        printf("\n---- OPERATIONS MENU ----\n");
        printf("1. Display\n");
        printf("2. Insert\n");
        printf("3. Delete\n");
        printf("4. Search\n");
        printf("5. Update\n");
        printf("6. Sort\n");
        printf("7. Exit\n");
        printf("Pick option: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            show(data, n);
            break;

        case 2:
            n = add(data, n);
            break;

        case 3:
            n = removeItem(data, n);
            break;

        case 4:
            find(data, n);
            break;

        case 5:
            modify(data, n);
            break;

        case 6:
            sortData(data, n);
            break;

        case 7:
            printf("Exiting...\n");
            break;

        default:
            printf("Invalid option!\n");
        }

    } while (choice != 7);

    return 0;
}

void show(int arr[], int n) {
    printf("Array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int add(int arr[], int n) {
    int pos, val;

    printf("Insert position: ");
    scanf("%d", &pos);

    printf("Value: ");
    scanf("%d", &val);

    if (pos < 1 || pos > n + 1) {
        printf("Invalid position!\n");
        return n;
    }

    for (int i = n; i >= pos; i--)
        arr[i] = arr[i - 1];

    arr[pos - 1] = val;

    printf("Inserted successfully.\n");
    return n + 1;
}

int removeItem(int arr[], int n) {
    int pos;

    printf("Delete position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n) {
        printf("Invalid position!\n");
        return n;
    }

    for (int i = pos - 1; i < n - 1; i++)
        arr[i] = arr[i + 1];

    printf("Deleted successfully.\n");
    return n - 1;
}

void find(int arr[], int n) {
    int target, found = 0;

    printf("Search value: ");
    scanf("%d", &target);

    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            printf("Found at position: %d\n", i + 1);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Not found.\n");
}

void modify(int arr[], int n) {

    int pos, newVal;

    printf("Update position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n) {
        printf("Invalid position!\n");
        return;
    }

    printf("New value: ");
    scanf("%d", &newVal);

    arr[pos - 1] = newVal;

    printf("Updated successfully.\n");
}

void sortData(int arr[], int n) {

    int temp;

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }

    printf("Sorted in ascending order.\n");
}