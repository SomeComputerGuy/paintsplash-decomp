#include "paintsplash.h"

struct Self02437270 {
    be<u32> mHigh;
    be<u32> mLow;
    u8 _pad0x8[0x28 - 0x8];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Self02437270, mHigh, 0);
PAINTSPLASH_OFFSET(Self02437270, mLow, 4);
PAINTSPLASH_OFFSET(Self02437270, mField0x28, 0x28);
PAINTSPLASH_SIZE(Self02437270, 0x2C);

static u64 scaledTime02437270()
{
    Pair32 ticks = gabi::call<Pair32>(0xC00046A8);
    u64 value = ((u64)ticks.r3 << 32) | ticks.r4;
    return value * 1000;
}

static void update02437270(Self02437270* self)
{
    PAINTSPLASH_FUNC(0x02437270, void, self);
    if (self->mField0x28 == 0) {
        return;
    }
    if ((u32)self->mLow != 0) {
        u64 scaled = scaledTime02437270();
        u32 info = gabi::call<u32>(0xC0004690);
        u64 divisor = gabi::load<u32>(info) >> 2;
        Pair32 quotient = gabi::call<Pair32>(0x0274E044, (u32)(scaled >> 32), (u32)scaled, 0, (u32)divisor);
        u32 delta = quotient.r4 - (u32)self->mLow;
        self->mHigh = (u32)self->mHigh + delta, self->mLow = 0;
        return;
    }
    if ((u32)self->mHigh != 0) {
        return;
    }
    u64 scaled = scaledTime02437270();
    u32 info = gabi::call<u32>(0xC0004690);
    u64 divisor = gabi::load<u32>(info) >> 2;
    Pair32 quotient = gabi::call<Pair32>(0x0274E044, (u32)(scaled >> 32), (u32)scaled, 0, (u32)divisor);
    self->mHigh = quotient.r4;
}

VERIFY(0x02437270, update02437270);
