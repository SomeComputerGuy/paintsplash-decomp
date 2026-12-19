#include "paintsplash.h"
#include "Class_0270DAA8.h"

struct Frame_0270EC0C {
    u8 sp8[0x34];
};

static s32 func_0270EC0C(Class_0270DAA8* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0270EC0C, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_0270EC0C> frame;
    s32 temp_r31_2;
    s32 temp_r3;
    s32 temp_r4;
    s32 temp_ret;
    s32 var_r26;
    u32 temp_r9;
    u32 temp_r9_2;
    u32 temp_r25;
    u32 temp_r30;
    u32 temp_r31;
    s32 callRet0;
    u32 temp_retR4;

    var_r26 = 0; temp_r31 = gabi::load<u32>(gabi::load<u32>(arg0->field_0x18.get()) + 0x4C);
    if (arg1 != 0) {
        callRet0 = gabi::call<s32>(0x0270A800, 1);
        temp_r25 = (u32)(gabi::load<s32>(callRet0 * 4 + gabi::load<s32>(temp_r31 + 0x50)) + 0x128);
        if ((s32)gabi::load<u8>(arg0->field_0x18.get() + 0x439) == 0) {
            if (arg2 == 0) {
                return -1;
            }
            gabi::call<void>(0x0270AE98, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1), gabi::load<s32>(arg1 + 4), 0, arg3);
            temp_r9 = gabi::load<u32>(arg1 + 0x1C);
            if ((s32)(temp_r9 - 1) >= gabi::load<s32>(temp_r25 + 0x60) || ((temp_r30 = gabi::load<u32>(gabi::load<s32>(temp_r25 + 0x48) + temp_r9 * 4 + -4)), temp_r30 == 0u != 0)) {
                gabi::call<void>(0x0270B028, (s32)gabi::ea(frame.get()->sp8));
                return -0x989678;
            }
            if (arg0->field_0x40.get() != temp_r9) {
                var_r26 = gabi::load<s32>(temp_r30 + 0x98C) + gabi::load<s32>(temp_r30 + 0x990);
                gabi::store<u32>(gabi::ea(arg0) + 0x40, temp_r9);
            }
            gabi::store<s32>(arg2 + 0x5C, var_r26);
            temp_ret = gabi::call<s32>(0x0271B8D8, arg2, (s32)gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1 + 4), (s32)gabi::load<u8>(temp_r30 + 0x98B)); temp_retR4 = gabi::cpu->r[4];
            if (temp_ret != 0) {
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg2 + 0x28) + 0x1C), arg2, temp_retR4);
                gabi::call<void>(0x0270B028, (s32)gabi::ea(frame.get()->sp8));
                return -0x989678;
            }
            temp_r4 = gabi::load<s32>(temp_r30 + 0x78); temp_r31_2 = gabi::load<s32>(arg2 + 0x30);
            if (temp_r4 != 0) {
                gabi::call<void>(0xC0004888, temp_r31_2, temp_r4);
            }
            temp_r3 = gabi::call<s32>(0x0271B8D0, arg2);
            gabi::store<s32>(arg1, temp_r31_2); gabi::store<s32>(arg1 + 4, temp_r3 + var_r26);
            gabi::call<void>(0x0270B028, (s32)gabi::ea(frame.get()->sp8));
            return 0;
        }
        temp_r9_2 = gabi::load<u32>(arg1 + 0x1C);
        if ((s32)(temp_r9_2 - 1) >= gabi::load<s32>(temp_r25 + 0x60) || gabi::load<s32>(gabi::load<s32>(temp_r25 + 0x48) + temp_r9_2 * 4 + -4) == 0) {
            return -0x989678;
        }
        if (arg0->field_0x40.get() != temp_r9_2) {
            arg0->field_0x40 = temp_r9_2;
        }
        return 0;
    }
    return -1;
}

VERIFY(0x0270EC0C, func_0270EC0C);
