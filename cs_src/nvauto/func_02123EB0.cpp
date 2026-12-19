#include "paintsplash.h"
#include "Class_0212408C.h"

struct Frame_02123EB0 {
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02123EB0(Class_0212408C* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x02123EB0, void, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_02123EB0> frame;
    s32 temp_r27;
    s32 temp_r28;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_ret;
    s32 var_r25;
    s32 var_r26;
    s32 var_r28;
    s32 var_r30;
    u32 temp_r4;
    u32 var_r31;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    u32 temp_retR4;

    gabi::store<s32>(gabi::ea(arg0) + 0x18, gabi::load<s32>(arg1));
    gabi::store<s32>(gabi::ea(arg0) + 0x1C, gabi::load<s32>(arg1 + 4));
    gabi::store<s32>(gabi::ea(arg0) + 0x28, gabi::load<s32>(arg2));
    gabi::store<s8>(gabi::ea(arg0) + 0x44, (s8)arg3);
    gabi::store<s32>(gabi::ea(arg0) + 0x2C, gabi::load<s32>(arg2 + 4));
    gabi::call<void>(0x02414A40, gabi::ea(arg0) + 0x18);
    temp_r3 = (u32)gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    var_r25 = 0x1B; var_r31 = 0u; var_r26 = 0; gabi::store<s32>(temp_r3 + 0x204, gabi::load<s32>(temp_r3 + 0x204) | 0x02000000);
    do {
        gabi::call<void>(0x02414A40, gabi::ea(arg0) + 0x18);
        callRet0 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
        if (gabi::load<u32>(callRet0 + 0x3404) == var_r31) {
            gabi::store<s32>(gabi::ea(arg0) + var_r26 + 0x48, 1);
        }
        var_r25 -= 1;
        var_r31 += 1;
        var_r26 += 4;
    } while (var_r25 != 0);
    gabi::call<void>(0x02414A40, gabi::ea(arg0) + 0x18);
    callRet1 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    temp_r31 = gabi::call<s32>(0x021B1AB4, callRet1);
    gabi::call<void>(0x02414A40, gabi::ea(arg0) + 0x18);
    temp_r31_2 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
    if (temp_r31 != 0) {
        gabi::call<void>(0x02414A40, gabi::ea(arg0) + 0x18);
        temp_r27 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x02414A40, gabi::ea(arg0) + 0x18);
        temp_r28 = gabi::call<s32>(0x021348B0, (s32)gabi::cpu->r[3]);
        temp_ret = gabi::call<s32>(0x021B1AF4, temp_r27); temp_retR4 = gabi::cpu->r[4];
        temp_r3_2 = temp_ret; temp_r4 = temp_retR4;
        gabi::store<s32>(gabi::ea(frame.get()->sp10), temp_r3_2); gabi::store<u32>(gabi::ea(frame.get()->sp14), temp_r4);
        callRet2 = gabi::call<s32>(0x021B55C8, temp_r28);
        gabi::call<void>(0x021B1360, temp_r31_2, (s32)gabi::ea(frame.get()->sp10), callRet2, arg5, 0);
        var_r30 = 0; var_r28 = 0x1B;
    } else if (arg4 == 0) {
        gabi::call<void>(0x021B0D10, temp_r31_2, arg5, 0);
        var_r30 = 0; var_r28 = 0x1B;
    } else {
        gabi::call<void>(0x021B1038, temp_r31_2, arg4, arg5, 0);
        var_r28 = 0x1B; var_r30 = 0;
    }
    do {
        temp_r3_3 = gabi::call<s32>(0x0212EAD8, (s32)arg0->field_0x14.get(), var_r30);
        if (temp_r3_3 != 0 && gabi::call<s32>(0x021B25D0, temp_r3_3) == 0) {
            gabi::store<s32>(temp_r3_3 + 0x200, gabi::load<s32>(temp_r3_3 + 0x200));
            gabi::store<s32>(temp_r3_3 + 0x204, (s32)(gabi::load<s32>(temp_r3_3 + 0x204) & 0xFEFFFFFFu));
        }
        var_r28 -= 1;
        var_r30 += 1;
    } while (var_r28 != 0);
    gabi::store<s8>(gabi::ea(arg0) + 0x40, (s8)1); gabi::store<s8>(gabi::ea(arg0) + 0x41, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x45, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x42, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x43, (s8)0);
}

VERIFY(0x02123EB0, func_02123EB0);
