#include "paintsplash.h"

struct Frame_022109F4 {
    u8 sp8[0x100];
};

static void func_022109F4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022109F4, void, arg0, arg1);
    gabi::Local<Frame_022109F4> frame;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r25;
    s32 var_r26;
    s32 var_r4;
    u16 var_r0;
    s32 callRet0;

    gabi::call<void>(0x0243CC60, arg1, 0x10024724);
    var_r25 = 0x63; var_r26 = 0;
    do {
        gabi::call<void>(0x0243CECC, arg1, 0x1002472C);
        temp_r3 = gabi::call<s32>(0x022035BC, (s32)gabi::load<u16>(arg0 + var_r26));
        var_r4 = 0x10024720;
        if (temp_r3 != 0) {
            var_r4 = gabi::load<s32>(temp_r3);
        }
        gabi::call<void>(0x02746684, (s32)gabi::ea(frame.get()->sp8), var_r4);
        callRet0 = gabi::call<s32>(0x0243D35C, arg1, 0x1002472F, (s32)gabi::ea(frame.get()->sp8), 0x100);
        if (callRet0 != 0) {
            temp_r3_2 = gabi::call<s32>(0x0220330C, (s32)gabi::ea(frame.get()->sp8));
            var_r0 = 0u;
            if (temp_r3_2 != 0) {
                var_r0 = gabi::load<u16>(temp_r3_2 + 0x52);
            }
            gabi::store<u16>(arg0 + var_r26, var_r0);
        }
        gabi::call<void>(0x0243CF88, arg1, 0);
        var_r25 -= 1;
        var_r26 += 2;
    } while (var_r25 != 0);
    gabi::call<void>(0x0243CF88, arg1, 0);
}

VERIFY(0x022109F4, func_022109F4);
