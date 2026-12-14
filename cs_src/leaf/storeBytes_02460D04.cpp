#include "paintsplash.h"

struct ByteQuad02460D04 {
    be<u8> mBytes[4];
};

PAINTSPLASH_OFFSET(ByteQuad02460D04, mBytes, 0);

static void storeBytes_02460D04(u8 first, u8 second, u8 third, u8 fourth, ByteQuad02460D04* dest)
{
    PAINTSPLASH_FUNC(0x02460D04, void, first, second, third, fourth, dest);
    if (!dest) return;
    dest->mBytes[0] = first, dest->mBytes[1] = second, dest->mBytes[2] = third, dest->mBytes[3] = fourth;
}

VERIFY(0x02460D04, storeBytes_02460D04);
