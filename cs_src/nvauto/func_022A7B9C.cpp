#include "paintsplash.h"

struct Frame_022A7B9C {
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_022A7B9C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A7B9C, void, arg0, arg1);
    gabi::Local<Frame_022A7B9C> frame;
    s32 temp_r0;
    s32 temp_ret;
    u32 temp_r12;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;

    temp_r0 = gabi::load<s32>(arg0 + 0x30); temp_r12 = gabi::load<u32>(arg0 + 0x34);
    if (arg1 != 0) {
        if ((temp_r0 | temp_r12) == 0 || gabi::call<s32>(0x02414A40, arg0 + 0x30) == 0) {
            temp_ret = gabi::call<s32>(0x022A7A44, arg0, 0x1002D330); temp_retR4 = gabi::cpu->r[4];
            sp8 = temp_ret; spC = temp_retR4;
            gabi::store<s32>(arg0 + 0x30, sp8); gabi::store<u32>(arg0 + 0x34, spC);
        }
    } else if ((temp_r0 | temp_r12) != 0 && gabi::call<s32>(0x02414A40, arg0 + 0x30) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 0x30)); gabi::store<u32>(gabi::ea(frame.get()->sp14), gabi::load<u32>(arg0 + 0x34));
        gabi::call<void>(0x0226105C, gabi::load<s32>(arg0), (s32)gabi::ea(frame.get()->sp10), 0);
        gabi::store<s32>(arg0 + 0x30, 0); gabi::store<u32>(arg0 + 0x34, 0u);
    }
}

VERIFY(0x022A7B9C, func_022A7B9C);
