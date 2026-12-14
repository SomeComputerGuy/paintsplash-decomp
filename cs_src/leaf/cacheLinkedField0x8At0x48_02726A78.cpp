#include "paintsplash.h"

struct Nested02726A78 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Nested02726A78, mField0x8, 0x8);

struct Object02726A78 {
    u8 _pad0x30[0x30];
    gptr<Nested02726A78> mField0x30;
    u8 _pad0x48[0x48 - 0x30 - 4];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Object02726A78, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object02726A78, mField0x48, 0x48);

static u32 cacheLinkedField0x8At0x48_02726A78(Object02726A78* self)
{
    PAINTSPLASH_FUNC(0x02726A78, u32, self);
    Nested02726A78* nested = self->mField0x30;
    if (nested) self->mField0x48 = nested->mField0x8;
    return 0u;
}

VERIFY(0x02726A78, cacheLinkedField0x8At0x48_02726A78);
