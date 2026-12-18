#include "paintsplash.h"

struct Frame_023C9FF0 {
    u8 sp8[0x14];
};

static void func_023C9FF0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023C9FF0, void, arg0);
    gabi::Local<Frame_023C9FF0> frame;
    s32 var_r25;
    s32 var_r27;
    s32 callRet0;

    callRet0 = gabi::call<s32>(0x0233A9A8, gabi::load<s32>(arg0 + 0x1624));
    if (callRet0 != 0) {
        gabi::call<void>(0x02342828, gabi::load<s32>(arg0 + 0x1624) + 0x2B8, 0x10040CB8);
        var_r25 = 0x20; var_r27 = arg0 + 0x184;
        do {
            var_r27 += 0xA0;
            gabi::call<void>(0x02747A1C, (s32)gabi::ea(frame.get()->sp8), 0x10, 0x10040CC4);
            gabi::call<void>(0x02342998, gabi::load<s32>(arg0 + 0x1624) + 0x2B8, (s32)gabi::ea(frame.get()->sp8), 1);
            gabi::call<void>(0x02342508, (s32)gabi::cpu->r[3], 1, var_r27, 0x20, 0x10040CB4);
            gabi::call<void>(0x02747A1C, (s32)gabi::ea(frame.get()->sp8), 0x10, 0x10040CD0);
            gabi::call<void>(0x02342998, gabi::load<s32>(arg0 + 0x1624) + 0x2B8, (s32)gabi::ea(frame.get()->sp8), 1);
            gabi::call<void>(0x02342508, (s32)gabi::cpu->r[3], 1, var_r27 + 0x20, 0x80, 0x10040CB4);
            var_r25 -= 1;
        } while (var_r25 != 0);
        gabi::call<void>(0x02342944, gabi::load<s32>(arg0 + 0x1624) + 0x2B8);
        gabi::call<void>(0x023C9CF0, arg0);
    }
}

VERIFY(0x023C9FF0, func_023C9FF0);
