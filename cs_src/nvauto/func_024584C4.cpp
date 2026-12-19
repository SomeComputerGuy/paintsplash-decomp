#include "paintsplash.h"
#include "g_globals.h"

static s32 func_024584C4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg_sp8, s32 arg_spC, s32 arg_sp10, s32 arg_sp14)
{
    PAINTSPLASH_FUNC(0x024584C4, s32, arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg_sp8, arg_spC, arg_sp10, arg_sp14);
    s32 temp_r31;
    s32 callRet0;

    gabi::call<void>(0x02457F54, 0x10133268, 0x10133368, 0x10133468, arg1, arg2, arg3, arg4, arg5);
    temp_r31 = gabi::call<s32>(0x02747AE0, 0x10133268, 0x10133368);
    gabi::call<void>(0x0211E4A0, arg0, 0x10133268);
    callRet0 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    gabi::store<s32>(callRet0 + 0x14, 1);
    return temp_r31;
}

VERIFY(0x024584C4, func_024584C4);
