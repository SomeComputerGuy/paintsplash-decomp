#include "paintsplash.h"

struct Pairs0216B1EC {
    u8 _pad0x418[0x418];
    be<u64> mPair0x418;
    be<u64> mPair0x420;
    be<u64> mPair0x428;
    be<u64> mPair0x430;
    be<u64> mPair0x438;
    be<u64> mPair0x440;
};

PAINTSPLASH_OFFSET(Pairs0216B1EC, mPair0x418, 0x418);
PAINTSPLASH_OFFSET(Pairs0216B1EC, mPair0x440, 0x440);

static void pairs_0216B1EC(Pairs0216B1EC* self)
{
    PAINTSPLASH_FUNC(0x0216B1EC, void, self);
    if (gabi::call<u32>(0x02414A40, self->mPair0x418.addr()) == 0) {
        Pair32 value = gabi::call<Pair32>(0x0216B0A0, self, 0x1001C00Cu);
        self->mPair0x418 = ((u64)value.r3 << 32) | value.r4;
    }
    if (gabi::call<u32>(0x02414A40, self->mPair0x420.addr()) == 0) {
        Pair32 value = gabi::call<Pair32>(0x0216B0A0, self, 0x1001C024u);
        self->mPair0x420 = ((u64)value.r3 << 32) | value.r4;
    }
    if (gabi::call<u32>(0x02414A40, self->mPair0x428.addr()) == 0) {
        Pair32 value = gabi::call<Pair32>(0x0216B0A0, self, 0x1001C040u);
        self->mPair0x428 = ((u64)value.r3 << 32) | value.r4;
    }
    if (gabi::call<u32>(0x02414A40, self->mPair0x430.addr()) == 0) {
        Pair32 value = gabi::call<Pair32>(0x0216B0A0, self, 0x1001C078u);
        self->mPair0x430 = ((u64)value.r3 << 32) | value.r4;
    }
    if (gabi::call<u32>(0x02414A40, self->mPair0x438.addr()) == 0) {
        Pair32 value = gabi::call<Pair32>(0x0216B0A0, self, 0x1001C098u);
        self->mPair0x438 = ((u64)value.r3 << 32) | value.r4;
    }
    if (gabi::call<u32>(0x02414A40, self->mPair0x440.addr()) == 0) {
        Pair32 value = gabi::call<Pair32>(0x0216B0A0, self, 0x1001C05Cu);
        self->mPair0x440 = ((u64)value.r3 << 32) | value.r4;
    }
}

VERIFY(0x0216B1EC, pairs_0216B1EC);
