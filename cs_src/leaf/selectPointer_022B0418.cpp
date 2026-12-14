#include "paintsplash.h"

struct PointerFields022B0418 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x24[0x24 - 0x1C - 4];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(PointerFields022B0418, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(PointerFields022B0418, mField0x24, 0x24);

static u32 selectPointer_022B0418(PointerFields022B0418* self)
{
    PAINTSPLASH_FUNC(0x022B0418, u32, self);
    if (self->mField0x24 < 0x10u)
        return gabi::ea(self) + 0xCu;
    return self->mField0x1C;
}

VERIFY(0x022B0418, selectPointer_022B0418);
