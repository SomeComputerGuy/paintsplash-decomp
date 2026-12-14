#include "paintsplash.h"

struct Inner02662D58 {
    u8 _pad0x288[0x288];
    be<u8> mField0x288;
    be<u8> mField0x289;
};

PAINTSPLASH_OFFSET(Inner02662D58, mField0x288, 0x288);
PAINTSPLASH_OFFSET(Inner02662D58, mField0x289, 0x289);

struct Object02662D58 {
    gptr<Inner02662D58> mField0x0;
};

PAINTSPLASH_OFFSET(Object02662D58, mField0x0, 0x0);

static void setNestedFields_02662D58(Object02662D58* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02662D58, void, self, value);
    Inner02662D58* nested = self->mField0x0;
    nested->mField0x288 = (u8)1u, nested->mField0x289 = (u8)value;
}

VERIFY(0x02662D58, setNestedFields_02662D58);
