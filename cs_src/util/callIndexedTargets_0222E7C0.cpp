#include "paintsplash.h"

struct Self0222E7C0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self0222E7C0, mField0x4, 0x4);

static void callIndexedTargets_0222E7C0(Self0222E7C0* self, u32 arg2, f32 factor)
{
    PAINTSPLASH_FUNC(0x0222E7C0, void, self, arg2, factor);
    u32 loopObj = self->mField0x0;
    if (loopObj == 0) {
        return;
    }
    if (gabi::load<u32>(loopObj + 0x8) != self->mField0x4) {
        return;
    }
    s32 remaining = (s32)gabi::load<u32>(loopObj + 0x18);
    if (remaining <= 0) {
        return;
    }
    u32 index = 0;
    do {
        loopObj = self->mField0x0; u32 res = gabi::call<u32>(0x0222AD5C, loopObj, index);
        if (res != 0) {
            u32 inner = gabi::load<u32>(res + 0xFC); u32 arg = gabi::load<u32>(inner + 0x78);
            if (arg != 0) {
                gabi::call<void>(0x02358538, arg, arg2, factor);
            }
        }
        remaining--;
        index++;
    } while (remaining != 0);
}

VERIFY(0x0222E7C0, callIndexedTargets_0222E7C0);
