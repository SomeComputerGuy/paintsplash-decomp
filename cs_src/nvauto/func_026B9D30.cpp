#include "paintsplash.h"

static void func_026B9D30(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026B9D30, void, arg0);
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;

    temp_r31 = gabi::load<s32>(arg0 + 8); temp_r29 = gabi::load<s32>(arg0 + 4); temp_r30 = gabi::load<s32>(arg0);
    if (temp_r31 != 0) {
        gabi::call<void>(0xC0005058);
        gabi::call<void>(0xC0005170, temp_r30);
        gabi::call<void>(0xC0005060, temp_r31);
        gabi::call<void>(0xC00050A0, temp_r29);
        return;
    }
    gabi::call<void>(0xC0005058);
    gabi::call<void>(0xC0005170, temp_r30);
    gabi::call<void>(0xC00050A0, temp_r29);
}

VERIFY(0x026B9D30, func_026B9D30);
