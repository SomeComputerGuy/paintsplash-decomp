#include "paintsplash.h"

struct Frame_02210ECC {
    u8 sp8[0x100];
};

static void func_02210ECC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02210ECC, void, arg0, arg1);
    gabi::Local<Frame_02210ECC> frame;
    u32 temp_r28;
    s16 var_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r23;
    s32 var_r24;
    s32 var_r4;
    s32 callRet0;

    gabi::call<void>(0x0243CC60, arg1, 0x10024760);
    var_r23 = 0x40; var_r24 = 0;
    do {
        gabi::call<void>(0x0243CECC, arg1, 0x10024759);
        temp_r28 = (u32)(arg0 + var_r24);
        temp_r3 = gabi::call<s32>(0x022035BC, (s32)gabi::load<s16>(arg0 + var_r24));
        var_r4 = 0x10024758;
        if (temp_r3 != 0) {
            var_r4 = gabi::load<s32>(temp_r3);
        }
        gabi::call<void>(0x02746684, (s32)gabi::ea(frame.get()->sp8), var_r4);
        callRet0 = gabi::call<s32>(0x0243D35C, arg1, 0x1002475C, (s32)gabi::ea(frame.get()->sp8), 0x100);
        if (callRet0 != 0) {
            temp_r3_2 = gabi::call<s32>(0x0220330C, (s32)gabi::ea(frame.get()->sp8));
            var_r0 = (s16)-1;
            if (temp_r3_2 != 0) {
                var_r0 = gabi::load<s16>(temp_r3_2 + 0x52);
            }
            gabi::store<s16>(temp_r28, var_r0);
        }
        gabi::call<void>(0x0243D90C, arg1, 0x10024750, (s32)(temp_r28 + 2));
        gabi::call<void>(0x0243CF88, arg1, 0);
        var_r23 -= 1;
        var_r24 += 4;
    } while (var_r23 != 0);
    gabi::call<void>(0x0243CF88, arg1, 0);
}

VERIFY(0x02210ECC, func_02210ECC);
