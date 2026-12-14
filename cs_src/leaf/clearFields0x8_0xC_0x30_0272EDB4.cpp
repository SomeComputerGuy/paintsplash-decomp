#include "paintsplash.h"

struct Obj0272EDB4 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0x10[0x20];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Obj0272EDB4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj0272EDB4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Obj0272EDB4, mField0x30, 0x30);

static void clearFields0x8_0xC_0x30_0272EDB4(Obj0272EDB4* self)
{
    PAINTSPLASH_FUNC(0x0272EDB4, void, self);
    self->mField0xC = 0; self->mField0x8 = 0; self->mField0x30 = 0;
}

VERIFY(0x0272EDB4, clearFields0x8_0xC_0x30_0272EDB4);
