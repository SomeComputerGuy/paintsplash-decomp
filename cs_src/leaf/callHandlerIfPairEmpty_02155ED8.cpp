#include "paintsplash.h"
#include "Class_02154A00.h"

static void callHandlerIfPairEmpty_02155ED8(Class_02154A00* self, u32 arg4, u32 arg5)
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
