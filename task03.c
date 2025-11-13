#include <stdio.h>

void inputData(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Enter vehicle count for road %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}

void findRoads(int arr[], int n, int target, int *road1, int *road2) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == target) {
                *road1 = i;
                *road2 = j;
                return;
            }
        }
    }
}

int main() {
    int n;
    printf("Enter number of roads: ");
    scanf("%d", &n);

    int vehicles[n];
    inputData(vehicles, n);

    int target;
    printf("Enter target vehicle count: ");
    scanf("%d", &target);

    int r1, r2;
    findRoads(vehicles, n, target, &r1, &r2);

    printf("Road %d and Road %d have combined traffic equal to %d\n", r1 + 1, r2 + 1, target);

    return 0;
}
