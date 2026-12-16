#include "paintsplash.h"

static constexpr u32 kTouchHolderAddr0250D844 = 0x100B5F3Cu;

PAINTSPLASH_OPAQUE(Object0250D844);

static void callIfCheckZeroAndTouch_0250D844(Object0250D844* self, u8* arg)
{
    PAINTSPLASH_FUNC(0x0250D844, void, self, arg);
    if (gabi::call<u32>(0x02414A40, self) != 0u) {
        u32 mid = gabi::call<u32>(0x02244E94, self);
        gabi::call<void>(0x022473E8, mid, arg);
    }
    u32 touchTarget = gabi::call<u32>(0x0211CF98, gabi::load<u32>(kTouchHolderAddr0250D844));
    gabi::store<u32>(touchTarget + 0x14u, 1u);
}

VERIFY(0x0250D844, callIfCheckZeroAndTouch_0250D844);
