#include "paintsplash.h"

struct CounterLimit0271A6B8 {
    u8 _pad0x08[0x08];
    be<u32> mHigh0x08;
    be<u32> mLow0x0C;
};

PAINTSPLASH_OFFSET(CounterLimit0271A6B8, mHigh0x08, 0x08);
PAINTSPLASH_OFFSET(CounterLimit0271A6B8, mLow0x0C, 0x0C);

static s32 checkCounterLimit0271A6B8(u32 unused, u32 value, CounterLimit0271A6B8* counter)
{
    PAINTSPLASH_FUNC(0x0271A6B8, s32, unused, value, counter);
    if (!counter)
        return 0;
    u64 storedValue = (static_cast<u64>(counter->mHigh0x08) << 32) | counter->mLow0x0C;
    Pair32 currentPair = gabi::call<Pair32>(0x0271A588, counter, 0u, 3u);
    u64 diff = ((static_cast<u64>(currentPair.r3) << 32) | currentPair.r4) - storedValue;
    bool exceeded = (static_cast<s32>(value) >> 31) > static_cast<s32>(static_cast<u32>(diff >> 32)) || ((static_cast<s32>(value) >> 31) == static_cast<s32>(static_cast<u32>(diff >> 32)) && value > static_cast<u32>(diff));
    gabi::call<void>(0x0271A588, counter, static_cast<u32>(storedValue), 1u);
    return exceeded ? -128 : 0;
}

VERIFY(0x0271A6B8, checkCounterLimit0271A6B8);
