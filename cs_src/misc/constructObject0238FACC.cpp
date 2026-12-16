#include "paintsplash.h"

struct Object0238FACC {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0xC];
    be<u32> mField0x20;
    be<u32> mField0x24;
    u8 _pad0x28[0x9C];
};

PAINTSPLASH_OFFSET(Object0238FACC, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0238FACC, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object0238FACC, mField0x24, 0x24);
PAINTSPLASH_SIZE(Object0238FACC, 0xC4);

static Object0238FACC* constructObject0238FACC(Object0238FACC* self, u32 argument4, u32 argument5)
{
    PAINTSPLASH_FUNC(0x0238FACC, Object0238FACC*, self, argument4, argument5);
    if (!self) {
        self = gabi::call<Object0238FACC*>(0x02413DAC, sizeof(Object0238FACC));
        if (!self) return self;
    }
    gabi::call<void>(0x0237776C, self, argument4); self->mField0x10 = argument5; self->mField0x20 = 0; self->mField0x24 = 0x1003D808u;
    return self;
}

VERIFY(0x0238FACC, constructObject0238FACC);
