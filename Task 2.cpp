#include <stdio.h>

int main() {
    int cnt = 73, total = 0, index = 0;
    char *cart[50]; // Pointer array to store item names
    int tadad[20];
    printf("\n----------------- Food Delivery Application -----------------\n");
    printf("1. Burger.....500\t 2. Pizza.....1200\n");
    printf("3. Sandwich.....750\n");
    
    while (cnt != 0) {
        int item = 0, qty = 0;
        char *select = "";
		
        printf("\nSelect Item No: ");scanf("%d", &item);
        printf("Quantity: ");scanf("%d", &qty);

        switch (item) {
            case 1:
                select = "Burger";
                total += 500 * qty;
                break;
            case 2:
                select = "Pizza";
                total += 1200 * qty;
                break;
            case 3:
                select = "Sandwich";
                total += 750 * qty;
                break;
            default:
                printf("Invalid Item!\n");
                select = "";
                break;
        }

        if (select != "") {
            cart[index] = select;
            tadad[index] = qty;
            index++;
            printf("Added %d %s(s) to cart.\n", qty, select);
        }
        printf("Enter 1 to Order Again or 0 to Check out: ");scanf("%d",&cnt);
        switch(cnt){
        	case 0:
        		cnt = 0;
        		break;
        	default:
        		continue;
    	}
    printf("\n================= Final Bill =================");
	printf("\nItems Purchased:\n");
	printf("QTY\tItem\n");
    for(int i = 0; i < index; i++) {
        printf("%d\t[%s]\n",tadad[i], cart[i]);
    }

    
    printf("\nSubtotal: %d", total);
    if (total > 1000) {
        printf("\nDelivery: Free");
    } else if (total > 0) {
        printf("\nDelivery Fee: 150");
        total += 150;
    }
    printf("\nTotal Amount: %d", total);
    return 0;
	}
}
