#include "paintsplash.h"

struct Source021DD814 {
    u8 _pad0xC[0xC]; be<f32> mField0xC;
    u8 _pad0x10[0xC]; be<f32> mField0x1C;
    u8 _pad0x20[0xC]; be<f32> mField0x2C;
};

PAINTSPLASH_OFFSET(Source021DD814, mField0xC, 0xC); PAINTSPLASH_OFFSET(Source021DD814, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Source021DD814, mField0x2C, 0x2C); PAINTSPLASH_SIZE(Source021DD814, 0x30);

struct Dest021DD814 {
    u8 _pad0xAC[0xAC]; be<f32> mField0xAC; be<f32> mField0xB0; be<f32> mField0xB4;
};

PAINTSPLASH_OFFSET(Dest021DD814, mField0xAC, 0xAC); PAINTSPLASH_OFFSET(Dest021DD814, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Dest021DD814, mField0xB4, 0xB4); PAINTSPLASH_SIZE(Dest021DD814, 0xB8);

static void copyFloatsAndCall021DCEF4_021DD814(Dest021DD814* self, Source021DD814* source)
{
    PAINTSPLASH_FUNC(0x021DD814, void, self, source);
    self->mField0xAC = source->mField0xC.get(); self->mField0xB0 = source->mField0x1C.get(); self->mField0xB4 = source->mField0x2C.get();
    gabi::call<void>(0x021DCEF4, self, source);
}

VERIFY(0x021DD814, copyFloatsAndCall021DCEF4_021DD814);
