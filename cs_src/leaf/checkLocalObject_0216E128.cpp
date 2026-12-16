#include "paintsplash.h"

struct LocalPair0216E128 {
    be<u32> mFirst;
    be<u32> mSecond;
};

struct Object0216E128 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object0216E128, mField0xC, 0xC);

static constexpr u32 kLocalSize0216E128 = 8u;

static u32 checkLocalObject_0216E128(Object0216E128* self)
{
    PAINTSPLASH_FUNC(0x0216E128, u32, self);
    gabi::FrameLocal<LocalPair0216E128> local(kLocalSize0216E128);
    gabi::call<void>(0x0212EBCC, (u32)self->mField0xC, local.get());
    if ((local->mFirst | local->mSecond) == 0u) return 0u;
    if (gabi::call<u32>(0x02414A40, local.get()) == 0u) return 0u;
    u32 resolved = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, local.get()));
    return gabi::call<u32>(0x021B25D0, resolved) == 0u ? 1u : 0u;
}

VERIFY(0x0216E128, checkLocalObject_0216E128);
