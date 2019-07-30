#include <inet_oper.h>
#include <inet_spec_packet.h>
#include <cstdio>
#include <cstdlib>

int main(int argc, char **argv) {

    if (argc != 2) {
        perror("Please provide one and only mac address\n");
        exit(-1);
    }

    unsigned char packet[102];
    createMagicPacket(packet, argv[1]);
    sendWOLPacket(packet);
    printf("Packet sent!\n");

}