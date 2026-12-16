#include "paintsplash.h"

struct Object02304AA4 {
    u8 _pad0x250[0x250];
    be<u32> mField0x250;
    be<u32> mField0x254;
};

PAINTSPLASH_OFFSET(Object02304AA4, mField0x250, 0x250);
PAINTSPLASH_OFFSET(Object02304AA4, mField0x254, 0x254);
PAINTSPLASH_SIZE(Object02304AA4, 0x258);

static Object02304AA4* constructObject02304AA4(Object02304AA4* self, u32 argument4, u32 argument5)
{
    PAINTSPLASH_FUNC(0x02304AA4, Object02304AA4*, self, argument4, argument5);
    if (!self) {
        self = gabi::call<Object02304AA4*>(0x02413DAC, sizeof(Object02304AA4));
        if (!self) return self;
    }
    gabi::call<void>(0x022EFD10, self, argument4, argument5); self->mField0x254 = 0; self->mField0x250 = 0x10035AD0u;
    return self;
}

VERIFY(0x02304AA4, constructObject02304AA4);
