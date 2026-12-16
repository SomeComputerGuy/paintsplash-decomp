#include "paintsplash.h"

struct PairLocal0255D958 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

static u32 call0255D7ACWithMinusOneOutputs_0255D958(u32 arg3, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0255D958, u32, arg3, arg4, arg5);
    gabi::Local<PairLocal0255D958> local;
    local.get()->mFirst0x0 = 0xFFFFFFFFu; local.get()->mSecond0x4 = 0xFFFFFFFFu;
    gabi::call<void>(0x0255D7AC, arg3, arg4, arg5, &local.get()->mFirst0x0, &local.get()->mSecond0x4);
    return local.get()->mFirst0x0;
}

VERIFY(0x0255D958, call0255D7ACWithMinusOneOutputs_0255D958);
