#include "paintsplash.h"

struct Obj02114154 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[0x4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Obj02114154, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Obj02114154, mField0x24, 0x24);

static u32 fieldOrSelfPlus0xC_02114154(Obj02114154* self)
{
    PAINTSPLASH_FUNC(0x02114154, u32, self);
    if ((self->mField0x24 & ~0xFu) == 0u)
        return gabi::ea(self) + 0xCu;
    return self->mField0x1C;
}

VERIFY(0x02114154, fieldOrSelfPlus0xC_02114154);
