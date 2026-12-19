#include "paintsplash.h"
#include "g_globals.h"

struct StaticInitState_0216A650 {
    be<u32> mFlag0x0;
    be<u32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
};

static void initializeStaticState_0216A650()
{
    PAINTSPLASH_FUNC(0x0216A650, void);
    StaticInitState_0216A650* state = gabi::at<StaticInitState_0216A650>(0x100D5CC4); f32 first = g_1001BF74.get(), second = g_1001BF78.get();
    state->mField0x8 = first, state->mField0x4 = 0, state->mFlag0x0 = 1, state->mField0x10 = second,
        state->mField0xC = second;
}

VERIFY(0x0216A650, initializeStaticState_0216A650);
