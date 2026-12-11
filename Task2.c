#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

void fillArray(int arr[], int size, int Low, int High);
void printArray(int arr[], int size);
void sortAscending(int arr[], int from, int to);
void sortDescending(int arr[], int from, int to);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int arr[20];
    int N = 20;
    int Low = -20, High = 20;
    int choice;
    char key;

    printf("Масив з %d елементів: елементи 1-10 за зростанням, 11-20 за спаданням\n\n", N);
    printf("Діапазон за замовчуванням: [%d; %d]\n", Low, High);
    printf("Змінити діапазон? (1 - так, 0 - ні): ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Введіть межі діапазону [Low High]: ");
        scanf("%d %d", &Low, &High);

        if (Low > High) {
            printf("Low не може бути більшим за High.\n");
            return 1;
        }
    }

    srand(time(NULL));
    while (1) {
        fillArray(arr, N, Low, High);
        printf("\nПочатковий масив:\n");
        printArray(arr, N);

        sortAscending(arr, 0, N / 2 - 1);
        sortDescending(arr, N / 2, N - 1);

        printf("\nМасив після обробки:\n");
        printArray(arr, N);

        do {
            printf("\nВведіть 1, щоб повторити: ");
            scanf(" %c", &key);
        } while (key != '1');
    }

    return 0;
}

void fillArray(int arr[], int size, int Low, int High) {
    int i;
    for (i = 0; i < size; i++) {
        arr[i] = rand() % (High - Low + 1) + Low;
    }
}

void printArray(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%4d", arr[i]);
    }
    printf("\n");
}

void sortAscending(int arr[], int from, int to) {
    int i, j, temp;
    for (i = 0; i < to - from; i++) {
        for (j = from; j < to - i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void sortDescending(int arr[], int from, int to) {
    int i, j, temp;
    for (i = 0; i < to - from; i++) {
        for (j = from; j < to - i; j++) {
            if (arr[j] < arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}