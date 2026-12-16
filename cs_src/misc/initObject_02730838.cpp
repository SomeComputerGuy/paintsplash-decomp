#include "paintsplash.h"

struct Obj02730838 {
    u8 _pad0x4C[0x4C];
    be<u32> mField0x4C;
    be<u32> mField0x50;
    u8 _pad0x58[4];
    be<u32> mField0x58;
    be<u32> mField0x5C;
    be<u8> mField0x60;
    be<u8> mField0x61;
};

PAINTSPLASH_OFFSET(Obj02730838, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Obj02730838, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Obj02730838, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Obj02730838, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Obj02730838, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Obj02730838, mField0x61, 0x61);

static void initObject_02730838(Obj02730838* self)
{
    PAINTSPLASH_FUNC(0x02730838, void, self);
    gabi::call<void>(0x0271EE98, self);
    self->mField0x60 = 0, self->mField0x58 = 0, self->mField0x61 = 0, self->mField0x50 = 0x14u, self->mField0x5C = 0, self->mField0x4C = 4u;
    gabi::call<void>(0xC0004898, reinterpret_cast<u8*>(self) + 0x64, 0xFFu, 0x24u);
}

VERIFY(0x02730838, initObject_02730838);
