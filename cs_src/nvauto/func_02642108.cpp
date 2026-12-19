#include "paintsplash.h"
#include "Class_02642108.h"
#include "g_globals.h"

static s32 func_02642108(Class_02642108* arg0)
{
    PAINTSPLASH_FUNC(0x02642108, s32, arg0);
    s32 temp_ret;
    s32 callRet0;
    u32 temp_retR4;

    callRet0 = gabi::call<s32>(0x02641FFC, (s32)arg0->field_0x4.get(), (s32)arg0->field_0x8.get());
    temp_ret = gabi::call<s32>(0x026420D8, gabi::ea(arg0), callRet0); temp_retR4 = gabi::cpu->r[4];
    if (temp_ret == 0) {
        return 0;
    }
    return gabi::call<s32>(0x02221920, (s32)g_100B5F58.get(), gabi::load<s32>(temp_retR4 + 4));
}

VERIFY(0x02642108, func_02642108);
