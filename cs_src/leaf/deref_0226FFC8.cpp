#include "paintsplash.h"

struct DerefField104Inner0226FFC8 {
    be<u32> mField0x0;
};

struct DerefField104_0226FFC8 {
    u8 _pad0x104[0x104];
    gptr<DerefField104Inner0226FFC8> mField0x104;
};

PAINTSPLASH_OFFSET(DerefField104_0226FFC8, mField0x104, 0x104);
PAINTSPLASH_OFFSET(DerefField104Inner0226FFC8, mField0x0, 0x0);

static u32 getField0x104Deref_0226FFC8(DerefField104_0226FFC8* self)
{
    PAINTSPLASH_FUNC(0x0226FFC8, u32, self);
    return self->mField0x104->mField0x0;
}

VERIFY(0x0226FFC8, getField0x104Deref_0226FFC8);
