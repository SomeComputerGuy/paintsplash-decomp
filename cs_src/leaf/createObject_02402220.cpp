#include "paintsplash.h"

struct Object02402220 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object02402220, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02402220, mField0x14, 0x14);

static Object02402220* createObject_02402220(Object02402220* self)
{
    PAINTSPLASH_FUNC(0x02402220, Object02402220*, self);
    if (!self) {
        self = gabi::at<Object02402220>(gabi::call<u32>(0x02413DAC, 0x24u));
        if (!self) return self;
    }
    gabi::call<void>(0x02745FEC, self, 2u, 8u, 0x024025C8u);
    self->mField0x14 = 0u; u32 tail = gabi::ea(self) + 0x18u; self->mField0x10 = 0u;
    u32 dest = tail;
    if (dest == 0u) {
        dest = gabi::call<u32>(0x02413DAC, 0xCu);
        if (dest == 0u) return self;
    }
    gabi::store<u32>(dest + 4u, 0u); gabi::store<u32>(dest, 0u); gabi::store<u32>(dest + 8u, 0u);
    return self;
}

VERIFY(0x02402220, createObject_02402220);
