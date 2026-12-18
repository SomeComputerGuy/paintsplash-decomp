#include "paintsplash.h"

static s32 func_02696F08(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02696F08, s32, arg0, arg1, arg2);
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    var_r31 = arg1;
    if ((u32)arg2 >= 1) {
        if ((u32)arg2 != 1) {
            if ((u32)arg2 != 2) {
                return 0;
            }
            var_r31 = gabi::load<s32>(arg0 + 0x88) - var_r31;
            callRet0 = gabi::call<s32>(0xC00044A0, gabi::load<s32>(arg0 + 0x14), gabi::load<s32>(arg0 + 0x18), gabi::load<s32>(arg0 + 0x1C), var_r31, -1);
            if (callRet0 != 0) {
                return 0;
            }
            gabi::store<s32>(arg0 + 0x84, var_r31);
            return 1;
        }
        var_r31 += gabi::load<s32>(arg0 + 0x84);
        callRet1 = gabi::call<s32>(0xC00044A0, gabi::load<s32>(arg0 + 0x14), gabi::load<s32>(arg0 + 0x18), gabi::load<s32>(arg0 + 0x1C), var_r31, -1);
        if (callRet1 != 0) {
            return 0;
        }
        gabi::store<s32>(arg0 + 0x84, var_r31);
        return 1;
    }
    callRet2 = gabi::call<s32>(0xC00044A0, gabi::load<s32>(arg0 + 0x14), gabi::load<s32>(arg0 + 0x18), gabi::load<s32>(arg0 + 0x1C), var_r31, -1);
    if (callRet2 == 0) {
        gabi::store<s32>(arg0 + 0x84, var_r31);
        return 1;
    }
    return 0;
}

VERIFY(0x02696F08, func_02696F08);
