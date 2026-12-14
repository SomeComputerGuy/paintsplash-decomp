#include "paintsplash.h"

struct ByteHolder023C0484 {
    be<u8> mByte;
};

PAINTSPLASH_OFFSET(ByteHolder023C0484, mByte, 0x0);

static u32 bytesEqual_023C0484(ByteHolder023C0484* first, ByteHolder023C0484* second)
{
    PAINTSPLASH_FUNC(0x023C0484, u32, first, second);
    return first->mByte == second->mByte ? 1u : 0u;
}

VERIFY(0x023C0484, bytesEqual_023C0484);
