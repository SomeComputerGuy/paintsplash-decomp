#include "paintsplash.h"

static void func_021887E4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021887E4, void, arg0);
    s32 temp_r3;

    temp_r3 = arg0 + 0x288;
    if (gabi::call<s32>(0x021864FC) != 0) {
        gabi::call<s32>(0x02631F64, temp_r3, 0x1001EE64, 0, 0, 0);
        gabi::store<s8>(arg0 + 0x8D0, (s8)0);
        gabi::call<s32>(0x026318A8, arg0 + 0x288, 0x1001EE58);
        return;
    }
    gabi::call<s32>(0x02631F64, temp_r3, 0x1001EE70, 0, 0, 0);
    gabi::store<s32>(arg0 + 0x1F34, (s32)(gabi::load<s32>(arg0 + 0x1F34) & 0xFFFFDFFFu));
}

VERIFY(0x021887E4, func_021887E4);
