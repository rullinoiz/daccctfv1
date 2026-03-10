#include <stdio.h>

char flag[] = "{{flag_encrypted}} <-- that looks a lot like a hidden code. you should probably make a note of this ;)";
unsigned char key[] = { /* {{flag_key}} */ };

typedef struct
{
    char* name;
    float price;
} Item;

Item items[] = {
    {"Rusty pickaxe", 0.50f},
    {"Flag", 100000.0f}
};

float money = 10.0f;
bool decrypted = false;

void printMoney();
void printItems();
void decryptFlag();

int main(void)
{
    printf("Items:\n");
    printItems();

    while (true)
    {
        printMoney();
        int input;
        printf("Type a number to buy the item (or 0 to exit): ");
        scanf("%d", &input);

        if (input == 0) return 0;

        if (input < 1 || input > 2)
        {
            printf("Invalid item!\n");
            continue;
        }

        Item item = items[input - 1];

        if (item.price > money)
        {
            printf("Lol you don't have enough for that\n");
            continue;
        }

        if (input == 1)
        {
            printf("Bought the %s for %f!\n", item.name, item.price);
            money -= item.price;
        }
        else if (input == 2)
        {
            if (decrypted)
            {
                printf("You already bought this. You should look for what it did...\n");
                continue;
            }
            printf("Bought the flag for %f! But where could it be?\n", item.price);
            money -= item.price;
            decryptFlag();
        }
    }
}

void printItems()
{
    for (int i = 0; i < 2; i++)
    {
        const Item item = items[i];
        printf("%d: %s for $%f\n", i + 1, item.name, item.price);
    }
}

void printMoney()
{
    printf("You currently have %f\n", money);
}

void decryptFlag()
{
    decrypted = true;
    char buffer[41];

    for (int i = 0; i < sizeof(buffer); i++)
    {
        buffer[key[i]] = flag[i];
    }

    for (int i = 0; i < sizeof(buffer); i++)
    {
        flag[i] = buffer[i];
    }
}
