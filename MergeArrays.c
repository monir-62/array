#include <stdio.h>

int main() {
    int n1, n2, i;

    printf("Enter size of first array: ");
    scanf("%d", &n1);
    int arr1[n1];

    printf("Enter elements of first array: ");
    for (i = 0; i < n1; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter size of second array: ");
    scanf("%d", &n2);
    int arr2[n2];

    printf("Enter elements of second array: ");
    for (i = 0; i < n2; i++) {
        scanf("%d", &arr2[i]);
    }

    int merged[n1 + n2];

    // Copy first array
    for (i = 0; i < n1; i++) {
        merged[i] = arr1[i];
    }
    // Copy second array
    for (i = 0; i < n2; i++) {
        merged[n1 + i] = arr2[i];
    }

    printf("Merged array: ");
    for (i = 0; i < n1 + n2; i++) {
        printf("%d ", merged[i]);
    }
    printf("\n");

    return 0;
}
/*#include<stdio.h>
int main(){
    int m,n;
    scanf("%d %d",&m,&n);//i did this by understanding and using logic and brain
    int arr1[m];
    int arr2[n];
    for(int i=0;i<m;i++){
        scanf("%d",&arr1[i]);
    }
    for(int i=0;i<n;i++){
        scanf("%d",&arr2[i]);
    }
    int mer[m+n];
    for(int i=0;i<m;i++){
        mer[i]=arr1[i];
    }
    for(int i=0;i<m+n;i++){
        mer[m+i]=arr2[i];
    }
    for(int i=0;i<m+n;i++){
        printf("%d\t",mer[i]);
    }
    printf("\n");
    return 0;

}*/