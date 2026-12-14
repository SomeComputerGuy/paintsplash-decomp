#include "paintsplash.h"

struct Pair02127410 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Object02127410 {
    u8 _pad0x118[0x118];
    be<u32> mField0x118;
    be<u32> mField0x11C;
    u8 _pad0x120[8];
    be<u32> mField0x128;
    be<u32> mField0x12C;
};

PAINTSPLASH_SIZE(Pair02127410, 8);
PAINTSPLASH_OFFSET(Object02127410, mField0x118, 0x118);
PAINTSPLASH_OFFSET(Object02127410, mField0x11C, 0x11C);
PAINTSPLASH_OFFSET(Object02127410, mField0x128, 0x128);
PAINTSPLASH_OFFSET(Object02127410, mField0x12C, 0x12C);

static void copyPairsToFields_02127410(Object02127410* self, Pair02127410* first, Pair02127410* second)
{
    PAINTSPLASH_FUNC(0x02127410, void, self, first, second);
    { self->mField0x118 = first->mField0x0; }
    { self->mField0x11C = first->mField0x4; }
    { self->mField0x128 = second->mField0x0; }
    { self->mField0x12C = second->mField0x4; }
}

VERIFY(0x02127410, copyPairsToFields_02127410);
