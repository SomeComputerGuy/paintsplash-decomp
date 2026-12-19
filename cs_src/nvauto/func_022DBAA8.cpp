#include "paintsplash.h"
#include "Class_022DBAA8.h"

static void func_022DBAA8(Class_022DBAA8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022DBAA8, void, arg0, arg1, arg2);
    u32 temp_r12;
    s32 temp_r0;
    s32 temp_r8_2;
    s32 var_r4;
    u32 var_r11;
    u32 var_r12;
    u8 temp_r8;
    u8 temp_r9;
    u32 temp_r3;
    s32 callRet0;

    temp_r12 = arg0->field_0x998.get();
    if (temp_r12 != 0u) {
        var_r12 = (u32)(arg1 - 1); var_r11 = (u32)(gabi::load<s32>(temp_r12) - 1);
loop_2:
        var_r11 += 1;
        temp_r8 = gabi::load<u8>(var_r11);
        var_r12 += 1;
        temp_r9 = gabi::load<u8>(var_r12);
        if (temp_r8 == temp_r9) {
            if (temp_r8 != 0) {
                goto loop_2;
            }
        }
        if (temp_r8 - temp_r9 != 0) {
            goto block_5;
        }
    } else {
block_5:
        callRet0 = gabi::call<s32>(0x021EED60, arg1);
        gabi::call<void>(0x022DA880, gabi::ea(arg0), callRet0);
    }
    temp_r3 = (u32)gabi::call<s32>(0x02271B34, gabi::ea(arg0) + 0x67C);
    temp_r0 = gabi::load<s32>(temp_r3 + 0x14); var_r4 = 0;
    if (temp_r0 != 0) {
        gabi::call<void>(0x0226F4AC, gabi::ea(arg0) + 0x67C, temp_r0, 0, 0);
        gabi::call<void>(0x022DAD5C, gabi::ea(arg0));
        gabi::call<void>(0x02268484, gabi::ea(arg0), arg1, arg2);
        return;
    }
    temp_r8_2 = gabi::load<s32>(temp_r3 + 0x10);
    if (temp_r8_2 != 0 && temp_r8_2 & 1) {
        var_r4 = 0x100330E0;
    }
    gabi::call<void>(0x0226F4AC, gabi::ea(arg0) + 0x67C, var_r4, 0, 0);
    gabi::call<void>(0x022DAD5C, gabi::ea(arg0));
    gabi::call<void>(0x02268484, gabi::ea(arg0), arg1, arg2);
}

VERIFY(0x022DBAA8, func_022DBAA8);
