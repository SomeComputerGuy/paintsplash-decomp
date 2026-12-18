#include "paintsplash.h"

static void func_027269C0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x027269C0, void, arg0, arg1);
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;

    var_r31 = 0;
loop_1:
    callRet0 = gabi::call<s32>(0x02726848, arg0, arg0 + 0x4C + var_r31, 1, arg1);
    if (callRet0 == 0) {
        var_r31 += 1;
        if (var_r31 >= 4) {
            callRet1 = gabi::call<s32>(0x02726848, arg0, arg0 + 0x50, 1, arg1);
            if (callRet1 == 0 && gabi::call<s32>(0x02726848, arg0, arg0 + 0x52, 1, arg1) == 0) {
                gabi::call<s32>(0x02726848, arg0, arg0 + 0x51, 1, arg1);
            }
        } else {
            goto loop_1;
        }
    }
}

VERIFY(0x027269C0, func_027269C0);
