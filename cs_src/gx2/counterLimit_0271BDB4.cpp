#include "paintsplash.h"

struct CounterLimit0271BDB4 {
    u8 _pad0x08[0x08];
    be<u32> mHigh0x08;
    be<u32> mLow0x0C;
};

PAINTSPLASH_OFFSET(CounterLimit0271BDB4, mHigh0x08, 0x08);
PAINTSPLASH_OFFSET(CounterLimit0271BDB4, mLow0x0C, 0x0C);

static s32 checkCounterLimit0271BDB4(u32 unused, u32 value, CounterLimit0271BDB4* counter)
{
    PAINTSPLASH_FUNC(0x0271BDB4, s32, unused, value, counter);
    if (!counter)
        return 0;
    u64 storedValue = (static_cast<u64>(counter->mHigh0x08) << 32) | counter->mLow0x0C;
    Pair32 currentPair = gabi::call<Pair32>(0x0271BC84, counter, 0u, 3u);
    u64 diff = ((static_cast<u64>(currentPair.r3) << 32) | currentPair.r4) - storedValue;
    s32 valueSign = static_cast<s32>(value) >> 31;
    u32 zeroDifference = static_cast<u32>(diff - diff);
    u32 highDifference = zeroDifference;
    bool highOverflow = __builtin_sub_overflow(static_cast<u32>(valueSign) ^ 0x80000000u, static_cast<u32>(diff >> 32) ^ 0x80000000u, &highDifference);
    u32 lowDifference = highOverflow;
    bool lowOverflow = __builtin_sub_overflow(value, static_cast<u32>(diff), &lowDifference);
    u32 exceeded = (static_cast<u32>(highDifference != zeroDifference) * static_cast<u32>(!highOverflow)) | (static_cast<u32>(highDifference == zeroDifference) * static_cast<u32>(lowDifference != zeroDifference) * static_cast<u32>(!lowOverflow));
    gabi::call<void>(0x0271BC84, counter, static_cast<u32>(storedValue), 1u);
    return exceeded != zeroDifference ? -128 : 0;
}

VERIFY(0x0271BDB4, checkCounterLimit0271BDB4);
