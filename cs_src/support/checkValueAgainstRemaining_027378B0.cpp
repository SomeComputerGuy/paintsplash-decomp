#include "paintsplash.h"

struct LimitTracker027378B0 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(LimitTracker027378B0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(LimitTracker027378B0, mField0xC, 0xC);

static s32 checkValueAgainstRemaining_027378B0(u32 unused, s32 value, LimitTracker027378B0* self)
{
    PAINTSPLASH_FUNC(0x027378B0, s32, unused, value, self);
    (void)unused;
    if (self == nullptr) {
        return 0;
    }
    u64 before = ((u64)self->mField0x8 << 32) | (u32)self->mField0xC;
    Pair32 reached = gabi::call<Pair32>(0x02737780, self, 0, 3);
    u64 remaining = (((u64)reached.r3 << 32) | reached.r4) - before;
    u64 diff = (u64)(s64)value - (u64)(s64)remaining;
    u64 overflow = (((u64)(s64)value ^ (u64)(s64)remaining) & ((u64)(s64)value ^ diff)) >> 63;
    s32 result = -128 * (s32)((~(overflow ^ (diff >> 63))) & ((diff | (0ULL - diff)) >> 63));
    gabi::call<Pair32>(0x02737780, self, (u32)before, 1);
    return result;
}

VERIFY(0x027378B0, checkValueAgainstRemaining_027378B0);
