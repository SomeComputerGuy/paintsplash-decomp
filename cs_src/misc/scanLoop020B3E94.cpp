#include "paintsplash.h"

struct LoopObject020B3E94 {
    u8 _pad0x40[0x40];
    be<u32> mTable0x40;
    be<u32> mCount0x44;
};

struct LoopState020B3E94 {
    gptr<LoopObject020B3E94> mObject0x0;
    be<u32> mIndex0x4;
};

PAINTSPLASH_OFFSET(LoopState020B3E94, mIndex0x4, 0x4);
PAINTSPLASH_OFFSET(LoopObject020B3E94, mTable0x40, 0x40);
PAINTSPLASH_OFFSET(LoopObject020B3E94, mCount0x44, 0x44);

static LoopState020B3E94* scanLoop020B3E94(LoopState020B3E94* state, LoopObject020B3E94* object)
{
    PAINTSPLASH_FUNC(0x020B3E94, LoopState020B3E94*, state, object);
    if (state == nullptr) {
        state = gabi::call<LoopState020B3E94*>(0x02413DAC, 8u);
        if (state == nullptr) return state;
    }
    state->mObject0x0 = object, state->mIndex0x4 = 0;
    u32 count = state->mObject0x0->mCount0x44;
    while (state->mIndex0x4 < count) {
        u32 table = state->mObject0x0->mTable0x40;
        if (gabi::load<u32>(table + state->mIndex0x4 * 4u) != 0) break;
        state->mIndex0x4 += 1;
    }
    return state;
}

VERIFY(0x020B3E94, scanLoop020B3E94);
