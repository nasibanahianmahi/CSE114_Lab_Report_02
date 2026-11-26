
#include <stdio.h>

struct Patient {
    int id;
    char name[30];
    int age;
    char disease[30];
    float fee;
};

int main() {
    struct Patient p[100];
    int n, i;
    float total = 0;

    printf("Enter number of patients: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid number of patients (1-100 allowed).\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        printf("\nPatient %d\n", i + 1);

        printf("Enter patient ID: ");
        scanf("%d", &p[i].id);

        printf("Enter patient name: ");
        scanf(" %29[^\n]", p[i].name);

        printf("Enter age: ");
        scanf("%d", &p[i].age);

        printf("Enter disease: ");
        scanf(" %29[^\n]", p[i].disease);

        printf("Enter consultation fee: ");
        scanf("%f", &p[i].fee);

        total = total + p[i].fee;
    }

    printf("\n%-6s%-20s%-7s%-20s%s\n",
           "ID", "Name", "Age", "Disease", "Fee");

    for (i = 0; i < n; i++) {
        printf("%-6d%-20s%-7d%-20s%.2f\n",
               p[i].id, p[i].name, p[i].age,
               p[i].disease, p[i].fee);
    }

    printf("\nTotal consultation fees collected = Tk %.2f\n", total);

    return 0;
}
