#include "paintsplash.h"

struct Inner02662D6C {
    u8 _pad0x288[0x288];
    be<u8> mField0x288;
    be<u8> mField0x289;
};

PAINTSPLASH_OFFSET(Inner02662D6C, mField0x288, 0x288);
PAINTSPLASH_OFFSET(Inner02662D6C, mField0x289, 0x289);

struct Object02662D6C {
    gptr<Inner02662D6C> mField0x0;
};

PAINTSPLASH_OFFSET(Object02662D6C, mField0x0, 0x0);

static void clearNestedField0x288_02662D6C(Object02662D6C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02662D6C, void, self, value);
    Inner02662D6C* nested = self->mField0x0;
    nested->mField0x288 = (u8)0u, nested->mField0x289 = (u8)value;
}

VERIFY(0x02662D6C, clearNestedField0x288_02662D6C);
