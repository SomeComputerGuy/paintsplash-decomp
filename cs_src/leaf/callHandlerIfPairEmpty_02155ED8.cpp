#include "paintsplash.h"

struct PairHolder02155ED8 {
    u8 _pad0x1F8[0x1F8];
    be<u32> mFirst0x1F8;
    be<u32> mSecond0x1FC;
};

PAINTSPLASH_OFFSET(PairHolder02155ED8, mFirst0x1F8, 0x1F8);
PAINTSPLASH_OFFSET(PairHolder02155ED8, mSecond0x1FC, 0x1FC);

static void callHandlerIfPairEmpty_02155ED8(PairHolder02155ED8* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02155ED8, void, self, arg4, arg5);
    if ((self->mFirst0x1F8 | self->mSecond0x1FC) == 0u) return;
    u32 resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x1F8u);
    if (resolved == 0u) return;
    resolved = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x1F8u);
    resolved = gabi::call<u32>(0x02134AD0, resolved);
    gabi::call<void>(0x021631A4, resolved, arg4, arg5);
}

VERIFY(0x02155ED8, callHandlerIfPairEmpty_02155ED8);
