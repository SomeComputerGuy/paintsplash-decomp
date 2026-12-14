#include "paintsplash.h"

struct Source020F96E8 {
    be<u32> mField0x0;
};

struct Dest020F96E8 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Dest020F96E8, mField0x4, 0x4);

static void copyField0x0ToField0x4_020F96E8(Dest020F96E8* dest, Source020F96E8* src)
{
    PAINTSPLASH_FUNC(0x020F96E8, void, dest, src);
    dest->mField0x4 = src->mField0x0;
}

VERIFY(0x020F96E8, copyField0x0ToField0x4_020F96E8);
