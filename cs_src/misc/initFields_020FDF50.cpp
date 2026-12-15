#include "paintsplash.h"

struct Object020FDF50 {
    u8 _pad0x0[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[4];
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Object020FDF50, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object020FDF50, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object020FDF50, mField0x1C, 0x1C);

static void initFields_020FDF50(Object020FDF50* self, u32 other, u32 valueA, u32 valueB)
{
    PAINTSPLASH_FUNC(0x020FDF50, void, self, other, valueA, valueB);
    gabi::call<u32>(0x020FDE58, self, other);
    self->mField0x18 = valueA;
    u32 flags;
    flags = (u32)self->mField0x10 | 0x20000000u;
    self->mField0x10 = flags;
    u32 storedValue;
    storedValue = valueB;
    self->mField0x1C = storedValue;
}

VERIFY(0x020FDF50, initFields_020FDF50);
