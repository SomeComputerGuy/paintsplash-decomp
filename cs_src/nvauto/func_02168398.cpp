#include "paintsplash.h"
#include "Class_02168398.h"
#include "g_globals.h"

struct Frame_02168398 {
    u8 sp18[0x84];
};

static void func_02168398(Class_02168398* arg0)
{
    PAINTSPLASH_FUNC(0x02168398, void, arg0);
    gabi::Local<Frame_02168398> frame;
    s32 temp_r3;
    s32 temp_ret;
    s32 temp_ret_2;
    u32 sp14;
    s32 sp10;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;
    u32 temp_ret_2R4;

    gabi::call<void>(0x02747AE0, (s32)gabi::ea(frame.get()->sp18), 0x1001BE20);
    temp_r3 = (s32)g_100B5F3C.get();
    if ((s32)gabi::load<u8>(arg0->field_0xC.get() + 0x17) != 0) {
        temp_ret = gabi::call<s32>(0x0211AAE0, temp_r3, (s32)gabi::ea(frame.get()->sp18), 0, 1); temp_retR4 = gabi::cpu->r[4];
        sp8 = temp_ret; spC = temp_retR4;
        gabi::store<s32>(gabi::ea(arg0) + 0x28, sp8); gabi::store<u32>(gabi::ea(arg0) + 0x2C, spC);
        return;
    }
    temp_ret_2 = gabi::call<s32>(0x0211B258, temp_r3, (s32)gabi::ea(frame.get()->sp18), 0, 1); temp_ret_2R4 = gabi::cpu->r[4];
    sp10 = temp_ret_2; sp14 = temp_ret_2R4;
    gabi::store<s32>(gabi::ea(arg0) + 0x28, sp10); gabi::store<u32>(gabi::ea(arg0) + 0x2C, sp14);
}

VERIFY(0x02168398, func_02168398);
