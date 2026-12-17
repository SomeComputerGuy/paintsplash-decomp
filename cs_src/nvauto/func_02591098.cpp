#include "paintsplash.h"

static void func_02591098(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02591098, void, arg0, arg1, arg2, arg3);
    u32 temp_r31;
    s32 temp_r30;
    s32 callRet0;
    s32 callRet1;

    temp_r30 = gabi::load<s32>(arg0); temp_r31 = gabi::load<u32>(arg1);
    if (temp_r30 != 0 && temp_r31 != 0u) {
        callRet0 = gabi::call<s32>(0x0211E564, arg2);
        gabi::call<void>(0x02662E6C, temp_r30, gabi::load<s32>(temp_r31), 0, callRet0, arg3);
    }
    callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x02591098, func_02591098);
