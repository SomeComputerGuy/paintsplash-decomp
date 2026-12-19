#include "paintsplash.h"
#include "g_globals.h"

struct Object0230FD30 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
};

PAINTSPLASH_OFFSET(Object0230FD30, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Object0230FD30, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object0230FD30, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0230FD30, mField0x14, 0x14);
PAINTSPLASH_SIZE(Object0230FD30, 0x18);

static Object0230FD30* constructObject0230FD30(Object0230FD30* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0230FD30, Object0230FD30*, self, argument);
    if (!self) {
        self = gabi::call<Object0230FD30*>(0x02413DAC, sizeof(Object0230FD30));
        if (!self) return self;
    }
    gabi::call<void>(0x0230696C, self, argument); self->mField0x8 = 0x100367B4u; f32 value = g_100366D4.get(); self->mField0x14 = value; self->mField0xC = 0; self->mField0x10 = value;
    return self;
}

VERIFY(0x0230FD30, constructObject0230FD30);
