#include "paintsplash.h"
#include "Class_025B8D4C.h"

static void dispatchModeEntry_025B8D4C(Class_025B8D4C* self, u32 argument, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x025B8D4C, void, self, argument, first, second);
    if ((s32)self->field_0x73C != 2) {
        return;
    }
    u32 entryAddress = gabi::ea(self) + 8u + (u32)self->field_0x738 * 0x170u;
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
