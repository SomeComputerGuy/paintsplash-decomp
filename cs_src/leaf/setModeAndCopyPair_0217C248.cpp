#include "paintsplash.h"

struct Pair0217C248 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Object0217C248 {
    u8 _pad0x4D0[0x4D0];
    be<u32> mField0x4D0;
    be<u32> mField0x4D4;
    u8 _pad0x4D8[8];
    be<u32> mMode0x4E0;
    be<u32> mField0x4E4;
};

PAINTSPLASH_SIZE(Pair0217C248, 8);
PAINTSPLASH_OFFSET(Object0217C248, mField0x4D0, 0x4D0);
PAINTSPLASH_OFFSET(Object0217C248, mField0x4D4, 0x4D4);
PAINTSPLASH_OFFSET(Object0217C248, mMode0x4E0, 0x4E0);
PAINTSPLASH_OFFSET(Object0217C248, mField0x4E4, 0x4E4);

static void setModeAndCopyPair_0217C248(Object0217C248* self, Pair0217C248* src)
{
    PAINTSPLASH_FUNC(0x0217C248, void, self, src);
    u32 first;
    u32 second;
    { self->mMode0x4E0 = 1u; }
    { first = src->mField0x0; }
    { second = src->mField0x4; }
    { self->mField0x4D0 = first; }
    { self->mField0x4E4 = 0u; }
    { self->mField0x4D4 = second; }
}

VERIFY(0x0217C248, setModeAndCopyPair_0217C248);
