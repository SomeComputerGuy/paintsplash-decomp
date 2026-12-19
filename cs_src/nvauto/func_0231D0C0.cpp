#include "paintsplash.h"
#include "Class_0231D0C0.h"
#include "g_globals.h"

static void func_0231D0C0(Class_0231D0C0* arg0)
{
    PAINTSPLASH_FUNC(0x0231D0C0, void, arg0);
    u32 temp_r8;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x0231D05C, gabi::ea(arg0));
    if (callRet0 != 0 && !(gabi::load<u32>(gabi::call<s32>(0x0231B2BC, gabi::ea(arg0))) >> 7 & 1) && (s32)arg0->field_0x520.get() & 1 && (((temp_r8 = arg0->field_0xD48.get()), (s32)gabi::load<u8>(temp_r8) == 0 == 0) || (s32)gabi::load<u8>(temp_r8 + 1) != 0)) {
        gabi::call<void>(0x0231D0B4, gabi::ea(arg0));
        callRet1 = gabi::call<s32>(0x023341A8, (s32)g_100B5178.get(), 0x10);
        gabi::call<void>(0x02260694, gabi::ea(arg0), callRet1, 0);
    }
}

VERIFY(0x0231D0C0, func_0231D0C0);
