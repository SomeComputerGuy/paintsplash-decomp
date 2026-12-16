#include "paintsplash.h"

static constexpr u32 kTouchHolderAddr0250D49C = 0x100B5F3Cu;

PAINTSPLASH_OPAQUE(Object0250D49C);

static void callIfCheckZeroAndTouch_0250D49C(Object0250D49C* self, u8* arg)
{
    PAINTSPLASH_FUNC(0x0250D49C, void, self, arg);
    if (gabi::call<u32>(0x02414A40, self) != 0u) {
        u32 mid = gabi::call<u32>(0x02244E94, self);
        gabi::call<void>(0x02246D08, mid, arg);
    }
    u32 touchTarget = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kTouchHolderAddr0250D49C));
    gabi::store<u32>(touchTarget + 0x14u, 1u);
}

VERIFY(0x0250D49C, callIfCheckZeroAndTouch_0250D49C);
