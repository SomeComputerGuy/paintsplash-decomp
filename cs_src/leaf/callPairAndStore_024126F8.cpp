#include "paintsplash.h"
#include "Class_02412764.h"

static u32 callPairAndStore_024126F8(Class_02412764* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x024126F8, u32, self, arg4, arg5, arg6);
    Pair32 pair = gabi::call<Pair32>(0x024126ECu, arg4, arg6);
    self->mFirst0x0 = pair.r3, self->mSecond0x4 = pair.r4, self->mThird0x8 = arg5;
    return pair.r3;
}

VERIFY(0x024126F8, callPairAndStore_024126F8);
