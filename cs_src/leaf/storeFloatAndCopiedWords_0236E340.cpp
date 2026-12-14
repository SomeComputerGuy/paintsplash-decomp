#include "paintsplash.h"

struct Self0236E340 {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
    be<f32> mField0x54;
    be<f32> mField0x58;
    be<f32> mField0x5C;
    be<u32> mField0x60;
    be<u32> mField0x64;
    be<u32> mField0x68;
    be<u32> mField0x6C;
    be<u32> mField0x70;
    be<u32> mField0x74;
};

PAINTSPLASH_OFFSET(Self0236E340, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Self0236E340, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Self0236E340, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Self0236E340, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(Self0236E340, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Self0236E340, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Self0236E340, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Self0236E340, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Self0236E340, mField0x70, 0x70);
PAINTSPLASH_OFFSET(Self0236E340, mField0x74, 0x74);

static void storeFloatAndCopiedWords_0236E340(Self0236E340* self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x0236E340, void, self, first, second);
    u32 field0x74 = self->mField0x74; self->mField0x54 = first; u32 field0x54 = gabi::f32_bits(self->mField0x54); self->mField0x64 = field0x74; self->mField0x6C = field0x54; u32 field0x70 = self->mField0x70;
    f32 constant = gabi::load<f32>(0x1003A8A8u); self->mField0x60 = field0x70; self->mField0x58 = constant; u32 field0x50 = self->mField0x50;
    self->mField0x5C = second; self->mField0x68 = field0x50;
}

VERIFY(0x0236E340, storeFloatAndCopiedWords_0236E340);
