#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define FILE_NAME "products.txt"
#define MAX 500

struct Product {
    int serial;
    char member[50];
    char item[50];
    float price;
};

struct Product list[MAX];
int count = 0;

/************** FUNCTION DECLARATIONS *****************/
void loadData();
void saveData();
void generateDummyData();
void addMember();
void addItem();
void deleteMember();
void deleteItem();
void editMember();
void editItem();
void displayAll();

/**************** MAIN FUNCTION **********************/
int main() {
    int choice;

    loadData();  // Load previous data or auto-generate 300 entries

    while (1) {
        printf("\n========== Shopping Mall Product Management ==========\n");
        printf("1. Add Member\n");
        printf("2. Add Item\n");
        printf("3. Delete Member\n");
        printf("4. Delete Item\n");
        printf("5. Edit Member\n");
        printf("6. Edit Item\n");
        printf("7. Display All Records\n");
        printf("8. Save & Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addMember(); break;
            case 2: addItem(); break;
            case 3: deleteMember(); break;
            case 4: deleteItem(); break;
            case 5: editMember(); break;
            case 6: editItem(); break;
            case 7: displayAll(); break;
            case 8:
                saveData();
                printf("Data saved. Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}

/**************** LOAD DATA ***************************/
void loadData() {
    FILE *fp = fopen(FILE_NAME, "r");

    if (!fp) {
        printf("No existing file found. Creating 300 sample entries...\n");
        generateDummyData();
        saveData();
        return;
    }

    while (fscanf(fp, "%d,%[^,],%[^,],%f\n",
                  &list[count].serial,
                  list[count].member,
                  list[count].item,
                  &list[count].price) != EOF) {
        count++;
    }

    fclose(fp);
}

/**************** SAVE DATA ***************************/
void saveData() {
    FILE *fp = fopen(FILE_NAME, "w");

    for (int i = 0; i < count; i++) {
        fprintf(fp, "%d,%s,%s,%.2f\n",
                list[i].serial,
                list[i].member,
                list[i].item,
                list[i].price);
    }

    fclose(fp);
}

/************ GENERATE 300 SAMPLE RECORDS **************/
void generateDummyData() {
    char *members[] = {"John", "Priya", "Asha", "Rahul", "David",
                       "Meena", "Rohit", "Sneha", "Karan", "Divya"};

    char *items[] = {"T-Shirt", "Kurtis", "Saree", "Jeans", "Shirt",
                     "Frock", "Skirt", "Jacket", "Top", "Leggings"};

    float prices[] = {299, 499, 799, 999, 1299, 1599, 1999};

    int m = 10, it = 10, p = 7;
    int s = 1;

    for (int i = 0; i < 300; i++) {
        list[count].serial = s++;
        strcpy(list[count].member, members[rand() % m]);
        strcpy(list[count].item, items[rand() % it]);
        list[count].price = prices[rand() % p];

        count++;
    }
}

/**************** ADD MEMBER **************************/
void addMember() {
    if (count >= MAX) {
        printf("Storage full!\n");
        return;
    }

    int serial;
    char member[50];

    printf("Enter Serial No: ");
    scanf("%d", &serial);
    printf("Enter Member Name: ");
    scanf("%s", member);

    list[count].serial = serial;
    strcpy(list[count].member, member);
    strcpy(list[count].item, "NO-ITEM");
    list[count].price = 0;

    count++;

    printf("Member added successfully!\n");
}

/**************** ADD ITEM ****************************/
void addItem() {
    int serial;
    printf("Enter Serial No to add Item: ");
    scanf("%d", &serial);

    for (int i = 0; i < count; i++) {
        if (list[i].serial == serial) {
            printf("Enter Item Name: ");
            scanf("%s", list[i].item);
            printf("Enter Item Price: ");
            scanf("%f", &list[i].price);
            printf("Item added!\n");
            return;
        }
    }
    printf("Serial number not found!\n");
}

/**************** DELETE MEMBER ************************/
void deleteMember() {
    int serial;
    printf("Enter Serial No to delete member: ");
    scanf("%d", &serial);

    for (int i = 0; i < count; i++) {
        if (list[i].serial == serial) {
            for (int j = i; j < count - 1; j++)
                list[j] = list[j + 1];
            count--;
            printf("Member deleted.\n");
            return;
        }
    }
    printf("Serial not found!\n");
}

/**************** DELETE ITEM **************************/
void deleteItem() {
    int serial;
    printf("Enter Serial No to delete item: ");
    scanf("%d", &serial);

    for (int i = 0; i < count; i++) {
        if (list[i].serial == serial) {
            strcpy(list[i].item, "NO-ITEM");
            list[i].price = 0;
            printf("Item deleted.\n");
            return;
        }
    }
    printf("Serial not found!\n");
}

/**************** EDIT MEMBER **************************/
void editMember() {
    int serial;
    printf("Enter Serial to Edit Member: ");
    scanf("%d", &serial);

    for (int i = 0; i < count; i++) {
        if (list[i].serial == serial) {
            printf("Enter New Member Name: ");
            scanf("%s", list[i].member);
            printf("Member updated.\n");
            return;
        }
    }
    printf("Serial not found!\n");
}

/**************** EDIT ITEM ****************************/
void editItem() {
    int serial;
    printf("Enter Serial to Edit Item: ");
    scanf("%d", &serial);

    for (int i = 0; i < count; i++) {
        if (list[i].serial == serial) {
            printf("Enter New Item Name: ");
            scanf("%s", list[i].item);
            printf("Enter New Item Price: ");
            scanf("%f", &list[i].price);
            printf("Item updated.\n");
            return;
        }
    }
    printf("Serial not found!\n");
}

/**************** DISPLAY ALL **************************/
void displayAll() {
    printf("\n-----------------------------------------------------\n");
    printf("%-10s %-15s %-15s %-10s\n", "Serial", "Member", "Item", "Price");
    printf("-----------------------------------------------------\n");

    for (int i = 0; i < count; i++) {
        printf("%-10d %-15s %-15s %-10.2f\n",
               list[i].serial,
               list[i].member,
               list[i].item,
               list[i].price);
    }
}