#include "paintsplash.h"

struct Pair0217C26C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Object0217C26C {
    u8 _pad0x4D0[0x4D0];
    be<u32> mField0x4D0;
    be<u32> mField0x4D4;
    u8 _pad0x4D8[8];
    be<u32> mMode0x4E0;
    be<u32> mField0x4E4;
};

PAINTSPLASH_SIZE(Pair0217C26C, 8);
PAINTSPLASH_OFFSET(Object0217C26C, mField0x4D0, 0x4D0);
PAINTSPLASH_OFFSET(Object0217C26C, mField0x4D4, 0x4D4);
PAINTSPLASH_OFFSET(Object0217C26C, mMode0x4E0, 0x4E0);
PAINTSPLASH_OFFSET(Object0217C26C, mField0x4E4, 0x4E4);

static void setModeAndCopyPair_0217C26C(Object0217C26C* self, Pair0217C26C* src)
{
    PAINTSPLASH_FUNC(0x0217C26C, void, self, src);
    u32 first;
    u32 second;
    { self->mMode0x4E0 = 2u; }
    { first = src->mField0x0; }
    { second = src->mField0x4; }
    { self->mField0x4D0 = first; }
    { self->mField0x4E4 = 0u; }
    { self->mField0x4D4 = second; }
}

VERIFY(0x0217C26C, setModeAndCopyPair_0217C26C);
