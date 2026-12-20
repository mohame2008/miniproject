#ifndef IPV4_H
#define IPV4_H

/* Library 7: IPv4 address tools. */

int validIPv4(int ip[4]);
int getIPv4Class(int ip[4]);
int calculateBorrowedBits(int requiredSubnets, int availableHostBits);
int calculateNumberSubnets(int borrowedBits);
unsigned int calculateUsableHosts(int hostBits);
void calculateSubnetMask(int prefix, int mask[4]);
void calculateNetworkAddress(int ip[4], int mask[4], int network[4]);
void calculateBroadcastAddress(int ip[4], int mask[4], int broadcast[4]);



void ipv4Menu(void);

#endif
