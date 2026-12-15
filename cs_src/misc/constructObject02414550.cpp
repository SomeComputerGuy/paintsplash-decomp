#include "paintsplash.h"

struct Object02414550 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    u8 _pad0x20[4];
};

PAINTSPLASH_OFFSET(Object02414550, mField0x1C, 0x1C);
PAINTSPLASH_SIZE(Object02414550, 0x24);

static Object02414550* constructObject02414550(Object02414550* self, u32 argument4, u32 argument5, u32 argument6, u32 argument7)
{
    PAINTSPLASH_FUNC(0x02414550, Object02414550*, self, argument4, argument5, argument6, argument7);
    if (!self) {
        self = gabi::call<Object02414550*>(0x02413DAC, sizeof(Object02414550));
        if (!self) return self;
    }
    gabi::call<void>(0x02414938, self); self->mField0x1C = 0x10043CC4u; gabi::call<void>(0x024144B0, self, argument4, argument5, argument6, argument7);
    return self;
}

VERIFY(0x02414550, constructObject02414550);
