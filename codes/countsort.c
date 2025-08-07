#include <stdio.h>
#include <stdlib.h>

int findmax(int *a, int n) {
    int maxi = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > maxi) {
            maxi = a[i];
        }
    }
    return maxi;
}

void countsort(int *a, int n, int pos) {
    int *b = (int *)malloc(n * sizeof(int));  
    if (b == NULL) {
        perror("Unable to allocate memory for sorting array");
        exit(EXIT_FAILURE);
    }

    int count[10] = {0};

    for (int i = 0; i < n; i++) {
        ++count[(a[i] / pos) % 10];
    }
    
    
    for (int i = 1; i < 10; i++) {
        count[i] += count[i - 1];
    }
    
    for (int i = n - 1; i >= 0; i--) {
        b[--count[(a[i] / pos) % 10]] = a[i];
    }
    
    
    for (int i = 0; i < n; i++) {
        a[i] = b[i];
    }
    
    free(b);  
}

void radixsort(int *a, int n) {
    int k = findmax(a, n);
    for (int pos = 1; (k / pos) > 0; pos *= 10) {
        countsort(a, n, pos);
    }
}

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    
    if (n <= 0) {
        printf("Invalid number of elements.\n");
        return 1;
    }

    int *a = (int *)malloc(n * sizeof(int));  
    if (a == NULL) {
        perror("Unable to allocate memory for input array");
        return 1;
    }
    
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    
    printf("Before sorting:\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t", a[i]);
    }
    printf("\n");

    radixsort(a, n);
    
    printf("After sorting:\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t", a[i]);
    }
    printf("\n");

    free(a);  

    return 0;
}
