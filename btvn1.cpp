#include <stdio.h>
struct Car {
    char model[50];
    int year;
    float price;
};
int main() {
    struct Car myCar;
    
    printf("Nhap mau xe: ");
    fgets(myCar.model, sizeof(myCar.model), stdin);

    printf("Nhap nam san xuat: ");
    scanf("%d", &myCar.year);

    printf("Nhap gia xe: ");
    scanf("%f", &myCar.price);

    printf("\n--- Thong tin xe ---\n");
    printf("Model: %s", myCar.model);
    printf("Nam san xuat: %d\n", myCar.year);
    printf("Gia: %.2f\n", myCar.price);

    return 0;
    
}

