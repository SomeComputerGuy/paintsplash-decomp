#include "paintsplash.h"

struct Inner02662D80 {
    u8 _pad0x288[0x288];
    be<u8> mField0x288;
};

struct Holder02662D80 {
    gptr<Inner02662D80> mField0x0;
};

PAINTSPLASH_OFFSET(Holder02662D80, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Inner02662D80, mField0x288, 0x288);

static u32 getByte0x288OfField0x0_02662D80(Holder02662D80* self)
{
    PAINTSPLASH_FUNC(0x02662D80, u32, self);
    return self->mField0x0->mField0x288.get();
}

VERIFY(0x02662D80, getByte0x288OfField0x0_02662D80);
