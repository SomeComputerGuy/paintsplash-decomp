#include "paintsplash.h"
#include "g_globals.h"

static void func_025693E4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025693E4, void, arg0);
    f32 temp_f31;
    s32 temp_r3;
    s32 callRet0;

    gabi::call<void>(0x0226DBCC, arg0);
    temp_f31 = gabi::call<f32>(0x022633DC, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0x0226DBCC, arg0);
    temp_r3 = gabi::call<s32>(0x02265B60, (s32)gabi::cpu->r[3], temp_f31);
    if (temp_r3 != 0) {
        gabi::store<s32>(temp_r3 + 0x40, 0x24);
    }
    gabi::call<void>(0x0226DBCC, arg0);
    gabi::call<void>(0x02265EA4, (s32)gabi::cpu->r[3], 0);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x025693E4, func_025693E4);
