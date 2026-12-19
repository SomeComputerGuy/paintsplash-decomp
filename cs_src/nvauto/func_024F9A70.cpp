#include "paintsplash.h"
#include "g_globals.h"

static void func_024F9A70(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x024F9A70, void, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r31;
    s32 callRet0;
    s32 callRet1;

    gabi::call<void>(0x02414A40, arg0);
    gabi::call<void>(0x021348B0, (s32)gabi::cpu->r[3]);
    callRet0 = gabi::call<s32>(0x021B5718, (s32)gabi::cpu->r[3]);
    temp_r31 = callRet0 + 0x128 + arg1 * 0x98;
    gabi::call<void>(0x02134378, temp_r31);
    gabi::store<f32>(arg2, gabi::load<f32>(temp_r31 + 0x78));
    gabi::store<f32>(arg3, gabi::load<f32>(temp_r31 + 0x7C));
    gabi::store<f32>(arg4, gabi::load<f32>(temp_r31 + 0x80));
    callRet1 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x024F9A70, func_024F9A70);
