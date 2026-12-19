#include "paintsplash.h"
#include "g_globals.h"

struct Inner023A0490 {
    u8 _pad0x1C[0x1C];
    be<f32> mField0x1C;
    u8 _pad0x24[0x24 - 0x20];
    be<f32> mField0x24;
};

struct Self023A0490 {
    u8 _pad0xE0[0xE0];
    gptr<Inner023A0490> mField0xE0;
};

PAINTSPLASH_OFFSET(Inner023A0490, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Inner023A0490, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Self023A0490, mField0xE0, 0xE0);

static u32 fieldsDifferFromConstant_023A0490(Self023A0490* self)
{
    PAINTSPLASH_FUNC(0x023A0490, u32, self);
    Inner023A0490* inner = self->mField0xE0; f32 constant = g_1003F1A0.get();
    if (inner->mField0x1C != constant) return 1u;
    return inner->mField0x24 != constant ? 1u : 0u;
}

VERIFY(0x023A0490, fieldsDifferFromConstant_023A0490);
