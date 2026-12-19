#include "paintsplash.h"
#include "Class_0216E1A0.h"

struct LocalPair0216E128 {
    be<u32> mFirst;
    be<u32> mSecond;
};

static constexpr u32 kLocalSize0216E128 = 8u;

static u32 checkLocalObject_0216E128(Class_0216E1A0* self)
{
    PAINTSPLASH_FUNC(0x0216E128, u32, self);
    gabi::FrameLocal<LocalPair0216E128> local(kLocalSize0216E128);
    gabi::call<void>(0x0212EBCC, (u32)self->field_0xC, local.get());
    if ((local->mFirst | local->mSecond) == 0u) return 0u;
    if (gabi::call<u32>(0x02414A40, local.get()) == 0u) return 0u;
    u32 resolved = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, local.get()));
    return gabi::call<u32>(0x021B25D0, resolved) == 0u ? 1u : 0u;
}

VERIFY(0x0216E128, checkLocalObject_0216E128);
