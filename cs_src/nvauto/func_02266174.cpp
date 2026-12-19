#include "paintsplash.h"
#include "Class_0251EA74.h"

static void func_02266174(Class_0251EA74* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02266174, void, arg0, arg1);
    u32 temp_r6;
    s32 spC;
    s32 sp8;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0225A624, arg1);
    if (callRet0 == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 8, 0); sp8 = 0; spC = 0;
        sp8 = 0; spC = 0;
        gabi::store<s32>(gabi::ea(arg0), sp8); gabi::store<s32>(gabi::ea(arg0) + 4, spC); gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
        return;
    }
    temp_r6 = gabi::load<u32>(arg1 + 0x8A4);
    gabi::store<s32>(gabi::ea(arg0), gabi::load<s32>(temp_r6));
    gabi::store<s32>(gabi::ea(arg0) + 4, gabi::load<s32>(temp_r6 + 4));
    gabi::store<s32>(gabi::ea(arg0) + 8, gabi::load<s32>(temp_r6 + 8));
    gabi::store<s32>(gabi::ea(arg0) + 0xC, gabi::load<s32>(temp_r6 + 0xC));
}

VERIFY(0x02266174, func_02266174);
