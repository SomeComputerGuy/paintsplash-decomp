#include "paintsplash.h"

struct Obj02232DF0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    u8 _pad0xB0[0xB0 - 0x10];
    be<u32> mField0xB0;
    be<u32> mField0xB4;
    be<u32> mField0xB8;
    be<u32> mField0xBC;
};

PAINTSPLASH_OFFSET(Obj02232DF0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Obj02232DF0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Obj02232DF0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj02232DF0, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Obj02232DF0, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Obj02232DF0, mField0xB4, 0xB4);
PAINTSPLASH_OFFSET(Obj02232DF0, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Obj02232DF0, mField0xBC, 0xBC);

static void copyPairsOfFieldsAt0x8And0xB8_02232DF0(Obj02232DF0* self)
{
    PAINTSPLASH_FUNC(0x02232DF0, void, self);
    self->mField0x0 = self->mField0x8, self->mField0x4 = self->mField0xC, self->mField0xB0 = self->mField0xB8, self->mField0xB4 = self->mField0xBC;
}

VERIFY(0x02232DF0, copyPairsOfFieldsAt0x8And0xB8_02232DF0);
