#include "paintsplash.h"
#include "g_globals.h"

static void func_02401D4C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02401D4C, void, arg0);
    s32 temp_r3;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x024005AC, arg0);
    if (callRet0 == 0 && gabi::call<f32>(0x024006C0, arg0 + 0x4CC) != g_10043614.get()) {
        temp_r3 = arg0 + 0x4CC;
        gabi::call<void>(0x02400D10, temp_r3, 1);
        gabi::call<void>(0x02401D24, temp_r3);
        gabi::store<s8>(arg0 + 0x4DC, (s8)1);
    }
}

VERIFY(0x02401D4C, func_02401D4C);
