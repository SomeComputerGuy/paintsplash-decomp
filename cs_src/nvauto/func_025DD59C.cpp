#include "paintsplash.h"

static void func_025DD59C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025DD59C, void, arg0, arg1);
    s32 temp_r29;
    s32 temp_r3;
    s32 callRet0;

    if (arg1 != 0) {
        temp_r29 = gabi::load<s32>(0x100B5F3Cu);
        if (temp_r29 != 0) {
            callRet0 = gabi::call<s32>(0x025DD524, gabi::load<s32>(0x100B5F98u));
            gabi::call<void>(0x0211D070, temp_r29, callRet0);
        }
        temp_r3 = gabi::load<s32>(0x100B5EECu);
        if (temp_r3 != 0) {
            gabi::call<void>(0x022B6830, temp_r3, arg0, arg1);
        }
    }
}

VERIFY(0x025DD59C, func_025DD59C);
