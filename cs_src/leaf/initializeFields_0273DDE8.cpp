#include "paintsplash.h"

struct Object0273DDE8 {
    u8 _pad0x30[0x30];
    be<u8> mField0x30;
    u8 _pad0x34[0x34 - 0x30 - 1];
    be<u32> mField0x34;
    u8 _pad0x3C[0x3C - 0x34 - 4];
    be<u32> mField0x3C;
    be<u8> mField0x40;
    be<u8> mField0x41;
    be<u8> mField0x42;
};

PAINTSPLASH_OFFSET(Object0273DDE8, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object0273DDE8, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Object0273DDE8, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Object0273DDE8, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object0273DDE8, mField0x41, 0x41);
PAINTSPLASH_OFFSET(Object0273DDE8, mField0x42, 0x42);
PAINTSPLASH_SIZE(Object0273DDE8, 0x43);

static void initializeFields_0273DDE8(Object0273DDE8* self)
{
    PAINTSPLASH_FUNC(0x0273DDE8, void, self);
    self->mField0x42 = 0; self->mField0x3C = 10; self->mField0x30 = 0; self->mField0x41 = 0; self->mField0x34 = 0; self->mField0x40 = 0;
}

VERIFY(0x0273DDE8, initializeFields_0273DDE8);
