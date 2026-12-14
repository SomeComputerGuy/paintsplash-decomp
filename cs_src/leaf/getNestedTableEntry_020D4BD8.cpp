#include "paintsplash.h"

struct Nested020D4BD8 {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
};

struct Object020D4BD8 {
    gptr<Nested020D4BD8> mPtr0x0;
    be<u32> mIndex0x4;
};

PAINTSPLASH_OFFSET(Nested020D4BD8, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object020D4BD8, mPtr0x0, 0x0);
PAINTSPLASH_OFFSET(Object020D4BD8, mIndex0x4, 0x4);

static u32 getNestedTableEntry_020D4BD8(Object020D4BD8* self)
{
    PAINTSPLASH_FUNC(0x020D4BD8, u32, self);
    u32 table = self->mPtr0x0->mField0x40;
    return gabi::load<u32>(table + (self->mIndex0x4 << 2));
}

VERIFY(0x020D4BD8, getNestedTableEntry_020D4BD8);
