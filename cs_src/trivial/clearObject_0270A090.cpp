#include "paintsplash.h"

struct Object0270A090 {
    be<u32> mField0x0;
    u8 _pad0x4[4];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u8> mField0x10;
    u8 _pad0x11[3];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u8> mField0x24;
};

PAINTSPLASH_OFFSET(Object0270A090, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object0270A090, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object0270A090, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object0270A090, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0270A090, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object0270A090, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object0270A090, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object0270A090, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object0270A090, mField0x24, 0x24);

static void clearObject_0270A090(Object0270A090* self)
{
    PAINTSPLASH_FUNC(0x0270A090, void, self);
    self->mField0x1C = 0u; self->mField0x10 = 0u; self->mField0x24 = 0u; self->mField0x20 = 0u; self->mField0x18 = 0u; self->mField0x8 = 0u; self->mField0xC = 0u; self->mField0x0 = 0u; self->mField0x14 = 0u;
}

VERIFY(0x0270A090, clearObject_0270A090);
