#include "paintsplash.h"

struct Inner02322A2C {
    be<u32> mField0x0;
};

struct Middle02322A2C {
    gptr<Inner02322A2C> mPtr0x0;
};

struct Object02322A2C {
    u8 _pad0xC[0xC];
    gptr<Middle02322A2C> mPtr0xC;
};

PAINTSPLASH_OFFSET(Middle02322A2C, mPtr0x0, 0x0);
PAINTSPLASH_OFFSET(Object02322A2C, mPtr0xC, 0xC);

static u32 getDoubleLinkedValueIfArgZero_02322A2C(Object02322A2C* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02322A2C, u32, self, arg);
    if (arg) return 0;
    Middle02322A2C* middle = self->mPtr0xC.get();
    Inner02322A2C* inner = middle->mPtr0x0.get();
    return inner->mField0x0;
}

VERIFY(0x02322A2C, getDoubleLinkedValueIfArgZero_02322A2C);
