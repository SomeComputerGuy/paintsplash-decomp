#include "paintsplash.h"

struct Self024BAB90 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(Self024BAB90, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Self024BAB90, mSecond0x4, 0x4);

static void storeSecondFloatTriple_024BAB90(Self024BAB90* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x024BAB90, void, self, first, second, third);
    if (((u32)self->mFirst0x0 | (u32)self->mSecond0x4) == 0u) return;
    if (gabi::call<s32>(0x02414A40, self) == 0) return;
    u32 previous = gabi::call<u32>(0x02414A40, self);
    u8* target = gabi::call<u8*>(0x02134D2C, previous);
    gabi::store<f32>(gabi::ea(target) + 0x78u, first);
    gabi::store<f32>(gabi::ea(target) + 0x80u, third);
    gabi::store<f32>(gabi::ea(target) + 0x7Cu, second);
    u8* context = gabi::call<u8*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(gabi::ea(context) + 0x14u, 1u);
}

VERIFY(0x024BAB90, storeSecondFloatTriple_024BAB90);
