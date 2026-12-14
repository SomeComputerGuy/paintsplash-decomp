#include "paintsplash.h"

struct IndexedField022B1AA0 {
    u8 _pad0x18C[0x18C];
    be<u32> mField0x18C;
};

PAINTSPLASH_OFFSET(IndexedField022B1AA0, mField0x18C, 0x18C);

static u32 getIndexedValueOrDefault_022B1AA0(IndexedField022B1AA0* self)
{
    PAINTSPLASH_FUNC(0x022B1AA0, u32, self);
    u32 value = gabi::load<u32>(self->mField0x18C + 0x30000u + 0x282Cu);
    if ((s32)value <= 0) {
        return 0xF8u;
    }
    return value - 1u;
}

VERIFY(0x022B1AA0, getIndexedValueOrDefault_022B1AA0);
