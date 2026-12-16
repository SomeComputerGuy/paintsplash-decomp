#include "paintsplash.h"

struct Self021503C0 {
    u8 _pad0x2F0[0x2F0];
    be<u32> mField0x2F0;
};

static void callIfFlagPresent_021503C0(Self021503C0* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x021503C0, void, self, arg2, arg3);
    u32 first = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x2F0u);
    u32 second = gabi::call<u32>(0x02134AD0, first);
    if (*gabi::at<be<u8>>(second + 1) == 0) return;
    gabi::call<void>(0x021612D0, second, arg2, arg3, 0u, 0u);
}

VERIFY(0x021503C0, callIfFlagPresent_021503C0);
