#include "paintsplash.h"

struct Nested020B3F50 {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
};

struct Object020B3F50 {
    gptr<Nested020B3F50> mPtr0x0;
    be<u32> mIndex0x4;
};

PAINTSPLASH_OFFSET(Nested020B3F50, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Object020B3F50, mPtr0x0, 0x0);
PAINTSPLASH_OFFSET(Object020B3F50, mIndex0x4, 0x4);

static u32 getNestedTableEntry_020B3F50(Object020B3F50* self)
{
    PAINTSPLASH_FUNC(0x020B3F50, u32, self);
    u32 table = self->mPtr0x0->mField0x40;
    return gabi::load<u32>(table + (self->mIndex0x4 << 2));
}

VERIFY(0x020B3F50, getNestedTableEntry_020B3F50);
