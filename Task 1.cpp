#include <stdio.h>

int main() {
    int money, choice = 69, index = 0;
    
    char *cart[100]; 
    
    printf("\n--------------- Welcome to Kiryana Store ---------------\n");
    printf("How much money do you have? ");
    scanf("%d", &money);
	int initial = money;
    printf("\n-------------- Menu ----------------\n");
    printf("1. Biscuit: 20          2. Milk: 50\n");
    printf("3. Cola: 100            4. Washing Powder: 1000\n");
    printf("5. Flour: 120           6. Rice: 240\n");
    printf("7. Soap: 150            8. Lentils: 70\n");
    printf("9. Salt: 60             0. Checkout\n");

    while (choice != 0 && money >= 20) {
        printf("\nBalance: %d | Enter Item No: ", money);
        scanf("%d", &choice);

        int price = 0;
        char *itemName = "";

        switch (choice) {
            case 0: continue;
            case 1: price = 20;   itemName = "Biscuit"; break;
            case 2: price = 50;   itemName = "Milk"; break;
            case 3: price = 100;  itemName = "Cola"; break;
            case 4: price = 1000; itemName = "Washing Powder"; break;
            case 5: price = 120;  itemName = "Flour"; break;
            case 6: price = 240;  itemName = "Rice"; break;
            case 7: price = 150;  itemName = "Soap"; break;
            case 8: price = 70;   itemName = "Lentils"; break;
            case 9: price = 60;   itemName = "Salt"; break;
            default:
                printf("Item not available.\n");
                continue;
        }

        if (money >= price) {
            money -= price;
            
            cart[index] = itemName;
            index++;
            
            printf("Added!\n\nCurrent Cart:\n");
            for(int i = 0; i < index; i++) {
                printf("[%s]\n", cart[i]);
            }
            printf("\n");
        } else {
            printf("Not enough money for %s!\n", itemName);
        }
    }

    printf("\n--- Final Receipt ---\n");
    for (int i = 0; i < index; i++) {
        printf("%d. %s\n", i + 1, cart[i]);
    }
    int spent = initial-money;
    printf("Total: %d\n",spent);
    printf("Change: %d\n", money);

    return 0;
}
