#include "paintsplash.h"

struct Object02317928 {
    u8 _pad0xD24[0xD24];
    be<u32> mField0xD24;
};

PAINTSPLASH_OFFSET(Object02317928, mField0xD24, 0xD24);

static u32 isFieldGreaterThanSeven02317928(Object02317928* self)
{
    PAINTSPLASH_FUNC(0x02317928, u32, self);
    return self->mField0xD24 > 7u ? 1u : 0u;
}

VERIFY(0x02317928, isFieldGreaterThanSeven02317928);
