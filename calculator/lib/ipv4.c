#include <stdio.h>
#include "headers/ipv4.h"

int validIPv4(int ip[4]){;}
int getIPv4Class(int ip[4]){;}
int calculateBorrowedBits(int requiredSubnets, int availableHostBits){;}
int calculateNumberSubnets(int borrowedBits){;}
unsigned int calculateUsableHosts(int hostBits){;}
void calculateSubnetMask(int prefix, int mask[4]){;}
void calculateNetworkAddress(int ip[4], int mask[4], int network[4]){;}
void calculateBroadcastAddress(int ip[4], int mask[4], int broadcast[4]){;}

void ipv4Menu(void)
{
    printf("\nIPv4 address tools: not implemented yet.\n");
    int choice;
    int ip[4], mask[4], network[4], broadcast[4];
    int prefix, requiredSubnets, availableHostBits, borrowedBits, numberSubnets, usableHosts;
    do {
        printf("\n===== IPv4 ADDRESS TOOLS =====\n"
               "1. Validate IPv4 Address\n"
               "2. Determine IPv4 Class\n"
               "3. Calculate Borrowed Bits\n"
               "4. Calculate Number of Subnets\n"
               "5. Calculate Usable Hosts\n"
               "6. Calculate Subnet Mask\n"
               "7. Calculate Network Address\n"
               "8. Calculate Broadcast Address\n"
               "0. Return to Main Menu\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1 : {printf("Validating IPv4 address...\n"); break;}
            case 2 : {printf("Determining IPv4 class...\n"); break;}
            case 3 : {printf("Calculating borrowed bits...\n"); break;}
            case 4 : {printf("Calculating number of subnets...\n"); break;}
            case 5 : {printf("Calculating usable hosts...\n"); break;}
            case 6 : {printf("Calculating subnet mask...\n"); break;}
            case 7 : {printf("Calculating network address...\n"); break;}
            case 8 : {printf("Calculating broadcast address...\n"); break;}
            case 0 : {printf("Returning to Main Menu...\n"); break;}
            default : {printf("Invalid choice!\n"); break;} 
        }

    } while (choice != 0);
}  
