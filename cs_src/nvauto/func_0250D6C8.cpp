#include "paintsplash.h"
#include "g_globals.h"

static void func_0250D6C8(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0250D6C8, void, arg0, arg1, arg2);
    s32 temp_r27;
    s32 temp_r31;
    s32 var_r28;
    s32 callRet0;
    s32 callRet1;

    temp_r27 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    var_r28 = 0;
    callRet0 = gabi::call<s32>(0x0211E564, arg2);
    if ((s32)gabi::load<u8>(callRet0) != 0) {
        var_r28 = gabi::call<s32>(0x0211E564, arg2);
    }
    temp_r31 = gabi::call<s32>(0x0211E564, arg1);
    callRet1 = gabi::call<s32>(0x0211E564, arg0);
    gabi::call<void>(0x0224B534, callRet1, temp_r31, var_r28);
    gabi::store<s32>(temp_r27 + 0x14, 1);
}

VERIFY(0x0250D6C8, func_0250D6C8);
