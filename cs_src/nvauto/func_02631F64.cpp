#include "paintsplash.h"
#include "Class_02631F64.h"
#include "g_globals.h"

struct Frame_02631F64 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02631F64(Class_02631F64* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02631F64, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_02631F64> frame;
    u32 temp_r27;
    s32 temp_r0;
    s32 temp_r31;
    u32 var_r10;
    u32 var_r11;
    u8 temp_r0_2;
    u8 temp_r12;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    temp_r0 = (s32)arg0->field_0x30.get();
    if (temp_r0 != 0 && (s32)arg0->field_0x34.get() - temp_r0 >> 2 != 0) {
        callRet0 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x10);
        temp_r27 = gabi::load<u32>(callRet0 + 0x78);
        if (arg3 == 0) {
            var_r11 = (u32)(arg1 - 1); var_r10 = (u32)(gabi::load<s32>(temp_r27) + (arg2 << 8) + 7);
loop_4:
            var_r10 += 1;
            temp_r12 = gabi::load<u8>(var_r10);
            var_r11 += 1;
            temp_r0_2 = gabi::load<u8>(var_r11);
            if (temp_r12 == temp_r0_2) {
                if (temp_r12 != 0) {
                    goto loop_4;
                }
            }
            if (temp_r12 - temp_r0_2 != 0) {
                goto block_7;
            }
        } else {
block_7:
            callRet1 = gabi::call<s32>(0x023584C0, (s32)temp_r27, 0, arg1, 0);
            if (callRet1 != 0) {
                gabi::call<void>(0x0235846C, (s32)temp_r27, 0, arg1, arg2);
                gabi::call<void>(0x02358538, (s32)temp_r27, arg2, g_100B6084.get());
                if (arg4 != 0) {
                    gabi::call<void>(0x023584F0, (s32)temp_r27, 0);
                    gabi::call<void>(0x023584D0, (s32)temp_r27, arg2, (f32)gabi::cpu->f[1].ps0);
                }
                temp_r3 = (u32)gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x10);
                gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(temp_r3 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r3 + 0x9C));
                callRet2 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp8));
                if (callRet2 != 0) {
                    temp_r3_2 = (u32)gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x10);
                    gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r3_2 + 0x98)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r3_2 + 0x9C));
                    temp_r31 = gabi::call<s32>(0x02414A40, (s32)gabi::ea(frame.get()->sp10));
                    callRet3 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x10);
                    gabi::call<void>(0x025A812C, temp_r31, callRet3, arg1, arg2);
                }
            }
        }
    }
}

VERIFY(0x02631F64, func_02631F64);
