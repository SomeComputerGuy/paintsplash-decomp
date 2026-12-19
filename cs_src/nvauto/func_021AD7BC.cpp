#include "paintsplash.h"
#include "Class_10020D80.h"

struct Frame_021AD7BC {
    u8 sp8[0x10];
};

static void func_021AD7BC(Class_10020D80* arg0)
{
    PAINTSPLASH_FUNC(0x021AD7BC, void, arg0);
    gabi::Local<Frame_021AD7BC> frame;
    u32 temp_r8;
    s32 temp_r29;
    s32 temp_r6;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 var_r0;
    s32 var_r25;
    s32 var_r26;
    s32 var_r27;
    u32 var_r4;
    u32 temp_r24;
    u32 temp_r30;
    u32 temp_r5;
    u32 temp_r7;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    var_r26 = 0xA; var_r25 = 0; temp_r29 = gabi::ea(arg0) + 0x2D7C; var_r27 = 0;
    do {
        if (gabi::load<s32>(temp_r29 + var_r27) != 0) {
            temp_r30 = (u32)gabi::call<s32>(0x021BBFBC, 0, (s32)arg0->field_0x1E0.get());
            temp_r24 = gabi::load<u32>(temp_r30 + 4);
            gabi::call<void>(0x0212EAC8, (s32)arg0->field_0x1E0.get(), (s32)gabi::ea(frame.get()->sp8), (s32)arg0->field_0x3404.get());
            gabi::call_ptr<void>(gabi::load<u32>(temp_r24 + 0x74), temp_r30, var_r25, gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x021BFF24, (s32)temp_r30, gabi::load<s32>(temp_r29 + var_r27), gabi::load<s32>(gabi::load<u32>((s32)arg0->field_0x1E0.get() + 0x7C) + 0x1C));
            gabi::call<void>(0x021C0BEC, (s32)temp_r30, 0, 0);
            gabi::call<void>(0x021C0BEC, (s32)temp_r30, 1, 1);
            temp_ret = gabi::call<s32>(0x02413E40, 8, 4, 0x6C697665); temp_retR4 = gabi::cpu->r[4];
            var_r4 = temp_retR4; var_r0 = temp_ret;
            if (var_r0 != 0) {
                temp_ret_2 = gabi::call<s32>(0x021348FC, var_r0, (s32)temp_r30); temp_ret_2R4 = gabi::cpu->r[4];
                var_r4 = temp_ret_2R4; var_r0 = temp_ret_2;
            }
            temp_r5 = (u32)(gabi::ea(arg0) + var_r27);
            gabi::store<s32>(temp_r5 + 0x2BB4, var_r0);
            temp_r6 = (s32)arg0->mCount0x3414.get() + 1;
            gabi::store<s32>(gabi::ea(arg0) + 0x3414, temp_r6);
            temp_r7 = gabi::load<u32>(temp_r30 + 4);
            temp_r8 = gabi::load<u32>(temp_r7 + 0x4C);
            gabi::call_ptr<void>(temp_r8, temp_r30, var_r4, temp_r5, temp_r6, temp_r7, temp_r8);
        }
        var_r26 -= 1;
        var_r25 += 1;
        var_r27 += 4;
    } while (var_r26 != 0);
}

VERIFY(0x021AD7BC, func_021AD7BC);
