#include "paintsplash.h"

struct Pair025ACD84 {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(Pair025ACD84, mSecond, 0x04);

static void callTenTimes025ACD84(Pair025ACD84* self)
{
    PAINTSPLASH_FUNC(0x025ACD84, void, self);
    if ((self->mFirst.get() | self->mSecond.get()) == 0u) {
        return;
    }
    if (gabi::call<u32>(0x02414A40, self) == 0u) {
        return;
    }
    u32 lookedUp;
    f32 floats[2];
    lookedUp = gabi::call<u32>(0x02414A40, self), floats[0] = gabi::load<f32>(0x10087978u), floats[1] = gabi::load<f32>(0x1008797Cu);
    gabi::call<void>(0x025DAC58, lookedUp, floats[1], floats[0], 0u);
    u32 index = 1u;
    for (u32 remaining = 8u; remaining != 0u; remaining--) {
        u32 loopLookup = gabi::call<u32>(0x02414A40, self);
        gabi::call<void>(0x025DAC58, loopLookup, floats[0], floats[0], index);
        index++;
    }
}

VERIFY(0x025ACD84, callTenTimes025ACD84);
