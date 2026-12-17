#include "paintsplash.h"

static void func_020F9278(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020F9278, void, arg0);
    u32 temp_r30;
    s32 temp_r31;
    u32 temp_r29;
    u32 temp_r3;
    s32 callRet0;

    temp_r31 = gabi::load<s32>(arg0 + 0xC4);
    if (temp_r31 != 0) {
        temp_r3 = gabi::load<u32>(arg0 + 0xC8); temp_r29 = gabi::load<u32>(arg0 + 0x10);
        temp_r30 = gabi::load<u32>(gabi::load<u32>(temp_r29) + 0x224);
        callRet0 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x5C), temp_r3);
        gabi::call_ptr<void>(temp_r30, temp_r29, temp_r31, callRet0);
    }
    gabi::store<s32>(arg0 + 0xC4, 0);
}

VERIFY(0x020F9278, func_020F9278);
