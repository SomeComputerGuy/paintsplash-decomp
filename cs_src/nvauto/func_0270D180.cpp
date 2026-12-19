#include "paintsplash.h"
#include "Class_0270D180.h"

static s32 func_0270D180(Class_0270D180* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0270D180, s32, arg0, arg1, arg2);
    s32 temp_r0;
    s32 temp_r30;
    s32 temp_r3;
    u32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s8 callRet5;
    s32 callRet6;

    temp_r30 = gabi::load<s32>(arg0->field_0x34.get());
    callRet0 = gabi::call<u32>(0x02720344, temp_r30, 1);
    if ((u32)arg1 == callRet0) {
        if (arg2 == 0) {
            return -0x98967C;
        }
        temp_r3 = gabi::call<s32>(0x0271A0C4, 1, temp_r30);
        if (temp_r3 == 0 || gabi::load<s32>(temp_r3 + 0x3C8) == 0) {
            return -0x989676;
        }
        gabi::store<s32>(arg2, gabi::load<s32>(temp_r3 + 8));
        callRet1 = gabi::call<s32>(0x027153B0, temp_r3);
        gabi::store<s32>(arg2 + 4, callRet1);
        callRet2 = gabi::call<s32>(0x02715404, temp_r3);
        gabi::store<s32>(arg2 + 8, callRet2);
        callRet3 = gabi::call<s32>(0x02711ECC, temp_r3 + 0x128);
        gabi::store<s32>(arg2 + 0xC, callRet3);
        callRet4 = gabi::call<s32>(0x02711FB4, temp_r3 + 0x128);
        gabi::store<s32>(arg2 + 0x10, callRet4);
        gabi::store<s32>(arg2 + 0x14, gabi::load<s32>(temp_r3 + 0x180));
        temp_r0 = gabi::load<s32>(temp_r30 + 0x74);
        gabi::store<s32>(arg2 + 0x18, temp_r0);
        if (temp_r0 == 0) {
            gabi::store<s32>(arg2 + 0x18, -1);
        }
        callRet5 = gabi::call<s8>(0x02715458, temp_r3);
        gabi::store<s8>(arg2 + 0x1C, callRet5);
        callRet6 = gabi::call<s32>(0x02715470, temp_r3);
        gabi::store<s32>(arg2 + 0x20, callRet6);
        return 0;
    }
    return -0x989676;
}

VERIFY(0x0270D180, func_0270D180);
