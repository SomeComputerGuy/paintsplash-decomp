#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026E0DA0);

struct Pair026E0DA0 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

static u32 initPair_026E0DA0(Object026E0DA0* self, u32 arg4, Pair026E0DA0* arg5)
{
    PAINTSPLASH_FUNC(0x026E0DA0, u32, self, arg4, arg5);
    gabi::call<void>(0x026E0B78, self, arg4, 0u);
    gabi::call<void>(0x026E0C50, self, arg4, arg5->mFirst0x0.get());
    return gabi::call<u32>(0x026E0D80, self, arg4, arg5->mSecond0x4.get());
}

VERIFY(0x026E0DA0, initPair_026E0DA0);
