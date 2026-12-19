#include "paintsplash.h"
#include "g_globals.h"

struct Self0259C184 {
    u8 _pad0x48[0x48];
    be<u32> mField0x48;
    be<u16> mField0x4C;
    u8 _pad0x4E[2];
    be<f32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
    be<u8> mField0x5C;
    u8 _pad0x5D[3];
};

PAINTSPLASH_SIZE(Self0259C184, 0x60);
PAINTSPLASH_OFFSET(Self0259C184, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Self0259C184, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Self0259C184, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Self0259C184, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Self0259C184, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Self0259C184, mField0x5C, 0x5C);

static Self0259C184* create0259C184(Self0259C184* self, u32 param)
{
    PAINTSPLASH_FUNC(0x0259C184, Self0259C184*, self, param);
    if (self == nullptr) {
        self = gabi::call<Self0259C184*>(0x02413DAC, 0x60);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x0259B168, self, param);
    self->mField0x4C = 500, self->mField0x5C = 1, self->mField0x50 = g_100862D8.get(), self->mField0x48 = 0x10086304, self->mField0x54 = g_100862DC.get(), self->mField0x58 = g_100862E0.get();
    return self;
}

VERIFY(0x0259C184, create0259C184);
