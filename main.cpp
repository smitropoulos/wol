#include <inet_oper.h>
#include <inet_spec_packet.h>

int main(int argc, char **argv) {
    unsigned char packet[102];
    createMagicPacket(packet, argv[1]);
    sendWOLPacket(packet);
}