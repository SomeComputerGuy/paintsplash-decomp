#include "paintsplash.h"

struct Nested02242B94 {
    u8 _pad0xC4[0xC4];
    be<u32> mField0xC4;
};

PAINTSPLASH_OFFSET(Nested02242B94, mField0xC4, 0xC4);

struct Object02242B94 {
    gptr<Nested02242B94> mField0x0;
};

PAINTSPLASH_OFFSET(Object02242B94, mField0x0, 0x0);

static u32 hasNestedField0xC4NonZero_02242B94(Object02242B94* self)
{
    PAINTSPLASH_FUNC(0x02242B94, u32, self);
    if (Nested02242B94* nested = self->mField0x0) return nested->mField0xC4 != 0u ? 1u : 0u;
    return 0u;
}

VERIFY(0x02242B94, hasNestedField0xC4NonZero_02242B94);
