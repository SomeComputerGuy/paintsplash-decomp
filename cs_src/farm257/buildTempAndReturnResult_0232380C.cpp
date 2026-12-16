#include "paintsplash.h"

struct Temp0232380C {
    be<u32> mFirst;
    be<u32> mSecond;
};

PAINTSPLASH_OFFSET(Temp0232380C, mSecond, 0x4);

static u32 buildTempAndReturnResult_0232380C(u32 self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0232380C, u32, self, arg4, arg5);
    gabi::FrameLocal<Temp0232380C> local(sizeof(u64));
    gabi::call<void>(0x02250D50, local.get(), self + 0xCu, arg4, arg5);
    return gabi::call<u32>(0x0226DBCC, local.get());
}

VERIFY(0x0232380C, buildTempAndReturnResult_0232380C);
