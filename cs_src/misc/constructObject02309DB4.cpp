#include "paintsplash.h"
#include "g_globals.h"

struct Object02309DB4 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<f32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object02309DB4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object02309DB4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02309DB4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object02309DB4, mField0x14, 0x14);
PAINTSPLASH_SIZE(Object02309DB4, 0x18);

static Object02309DB4* constructObject02309DB4(Object02309DB4* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02309DB4, Object02309DB4*, self, argument);
    if (!self) {
        self = gabi::call<Object02309DB4*>(0x02413DAC, sizeof(Object02309DB4));
        if (!self) return self;
    }
    gabi::call<void>(0x0230696C, self, argument); self->mField0x14 = 0; self->mField0x10 = g_10035F80.get(); self->mField0x8 = 0x10036098u; self->mField0xC = 0;
    return self;
}

VERIFY(0x02309DB4, constructObject02309DB4);
