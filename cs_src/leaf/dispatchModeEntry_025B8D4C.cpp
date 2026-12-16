#include "paintsplash.h"

struct Self025B8D4C {
    u8 _pad0x738[0x738];
    be<u32> mIndex0x738;
    be<u32> mMode0x73C;
};

PAINTSPLASH_OFFSET(Self025B8D4C, mIndex0x738, 0x738);
PAINTSPLASH_OFFSET(Self025B8D4C, mMode0x73C, 0x73C);

static void dispatchModeEntry_025B8D4C(Self025B8D4C* self, u32 argument, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x025B8D4C, void, self, argument, first, second);
    if ((s32)self->mMode0x73C != 2) {
        return;
    }
    u32 entryAddress = gabi::ea(self) + 8u + (u32)self->mIndex0x738 * 0x170u;
    u32 resolved = gabi::call<u32>(0x02414A40, entryAddress);
    if (resolved == 0u) {
        return;
    }
    u32 target = gabi::load<u32>(gabi::load<u32>(resolved + 0xCu) + 0xD4u);
    u32 dispatchResult = gabi::call_ptr<u32>(target, resolved);
    if (dispatchResult == 0u) {
        return;
    }
    gabi::call<void>(0x025DAC58, resolved, argument, first, second);
}

VERIFY(0x025B8D4C, dispatchModeEntry_025B8D4C);
