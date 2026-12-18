#include "paintsplash.h"

struct Frame_0221278C {
    u8 sp8[0x4];
};

static void func_0221278C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0221278C, void, arg0, arg1);
    gabi::Local<Frame_0221278C> frame;
    s32 temp_r3;
    s32 var_r27;
    s32 var_r28;
    u8 callRet0;
    s32 callRet1;

    gabi::call<void>(0x0243CC60, arg1, 0x100248F8);
    gabi::call<void>(0x0243D35C, arg1, 0x10024934, arg0, 0x10);
    gabi::call<void>(0x0243D35C, arg1, 0x10024984, arg0 + 0x10, 0x40);
    gabi::call<void>(0x0243D35C, arg1, 0x1002494C, arg0 + 0x50, 0x40);
    gabi::call<void>(0x0243D35C, arg1, 0x10024990, arg0 + 0x90, 0x10);
    gabi::call<void>(0x0243D35C, arg1, 0x100249A4, arg0 + 0xA0, 0x10);
    gabi::call<void>(0x0243D35C, arg1, 0x10024958, arg0 + 0xB0, 0x40);
    gabi::call<s32>(0x0243D354, arg1, 0x100249B8, arg0 + 0xF0);
    gabi::call<void>(0x0243DC44, arg1, 0x10024910, arg0 + 0xF4);
    gabi::call<void>(0x0243DC44, arg1, 0x10024914, arg0 + 0xF8);
    gabi::call<void>(0x0243DC44, arg1, 0x1002491C, arg0 + 0xFC);
    gabi::call<void>(0x0243DC44, arg1, 0x100249C8, arg0 + 0x100);
    gabi::call<void>(0x0243CC60, arg1, 0x100248F4);
    gabi::call<void>(0x0243DC44, arg1, 0x10024900, arg0 + 0x104);
    gabi::call<void>(0x0243DC44, arg1, 0x10024902, arg0 + 0x108);
    gabi::call<void>(0x0243DC44, arg1, 0x10024904, arg0 + 0x10C);
    gabi::call<void>(0x0243CF88, arg1, 0);
    gabi::call<void>(0x0243DC44, arg1, 0x100249D4, arg0 + 0x110);
    gabi::call<void>(0x0243DC44, arg1, 0x100248EC, arg0 + 0x114);
    gabi::call<void>(0x022109F4, arg0 + 0x118, arg1);
    gabi::call<void>(0x0243DC44, arg1, 0x10024940, arg0 + 0x1E0);
    gabi::call<void>(0x02210C8C, arg0 + 0x1E4, arg1);
    gabi::call<void>(0x02210ECC, arg0 + 0x2E4, arg1);
    gabi::call<void>(0x022111E4, arg0 + 0x3E4, arg1);
    gabi::call<void>(0x02211380, arg0 + 0x414, arg1);
    gabi::call<void>(0x0243DC44, arg1, 0x10024964, arg0 + 0x41C);
    gabi::call<void>(0x0243DC44, arg1, 0x10024908, arg0 + 0x420);
    gabi::call<void>(0x0221166C, arg0 + 0x424, arg1);
    gabi::call<void>(0x0243CC60, arg1, 0x100249E4);
    var_r27 = 0; var_r28 = 0x40;
    do {
        temp_r3 = gabi::call<s32>(0x022036C0, var_r27);
        if (temp_r3 != 0) {
            callRet0 = gabi::call<u8>(0x022125C0, arg0, var_r27);
            gabi::store<u8>(gabi::ea(frame.get()->sp8), callRet0);
            callRet1 = gabi::call<s32>(0x0243D354, arg1, gabi::load<s32>(temp_r3), (s32)gabi::ea(frame.get()->sp8));
            if (callRet1 != 0 && (s32)gabi::load<u8>(gabi::ea(frame.get()->sp8)) != 0) {
                gabi::call<void>(0x02212578, arg0, var_r27);
            }
        }
        var_r28 -= 1;
        var_r27 += 1;
    } while (var_r28 != 0);
    gabi::call<void>(0x0243CF88, arg1, 0);
    gabi::call<void>(0x0243DC44, arg1, 0x10024974, arg0 + 0x570);
    gabi::call<void>(0x0243D35C, arg1, 0x10024924, arg0 + 0x574, 0x40);
    gabi::call<void>(0x0243DC4C, arg1, 0x100249F8, arg0 + 0x5B4);
    gabi::call<void>(0x0243D914, arg1, 0x10024A0C, arg0 + 0x5B8, 0x108);
    gabi::call<void>(0x02211B64, arg0);
    gabi::call<void>(0x0243CF88, arg1, 0);
}

VERIFY(0x0221278C, func_0221278C);
