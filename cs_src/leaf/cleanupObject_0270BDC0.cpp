#include "paintsplash.h"

struct Object0270BDC0 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Object0270BDC0, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object0270BDC0, mField0x34, 0x34);

static u32 cleanupObject_0270BDC0(Object0270BDC0* self)
{
    PAINTSPLASH_FUNC(0x0270BDC0, u32, self);
    if (gabi::load<u8>((u32)self->mField0x34 + 0x43Bu) == 0) {
        gabi::call<void>(0x02711298, (u32)self->mField0x30);
        gabi::call<void>(0x02719AAC, (u32)self->mField0x34);
    }
    return 0u;
}

VERIFY(0x0270BDC0, cleanupObject_0270BDC0);
