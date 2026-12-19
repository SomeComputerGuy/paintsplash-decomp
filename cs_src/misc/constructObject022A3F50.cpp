#include "paintsplash.h"
#include "g_globals.h"

struct Object022A3F50 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u8> mField0xC;
    u8 _pad0xD[3];
    be<f32> mField0x10;
    be<f32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<f32> mField0x20;
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object022A3F50, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object022A3F50, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object022A3F50, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object022A3F50, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object022A3F50, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object022A3F50, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object022A3F50, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object022A3F50, mField0x24, 0x24);
PAINTSPLASH_SIZE(Object022A3F50, 0x28);

static Object022A3F50* constructObject022A3F50(Object022A3F50* self)
{
    PAINTSPLASH_FUNC(0x022A3F50, Object022A3F50*, self);
    if (!self) {
        self = gabi::call<Object022A3F50*>(0x02413DAC, sizeof(Object022A3F50));
        if (!self) return self;
    }
    gabi::call<void>(0x02294518, self); f32 fallback = g_1002CA48.get(); self->mField0x24 = 0; self->mField0xC = 0; self->mField0x8 = 0x1002CA60u; self->mField0x18 = 0; self->mField0x10 = fallback; self->mField0x20 = fallback; self->mField0x14 = fallback; self->mField0x1C = 0;
    return self;
}

VERIFY(0x022A3F50, constructObject022A3F50);
