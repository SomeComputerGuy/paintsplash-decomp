#include "paintsplash.h"
#include "g_globals.h"

struct Frame_022DAD5C {
    u8 sp10[0x44];
};

static void func_022DAD5C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DAD5C, void, arg0);
    gabi::Local<Frame_022DAD5C> frame;
    s32 temp_ret;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;

    gabi::call<void>(0x02747A1C, (s32)gabi::ea(frame.get()->sp10), 0x40, 0x10033090);
    temp_ret = gabi::call<s32>(0x0211B258, (s32)g_100B5F3C.get(), (s32)gabi::ea(frame.get()->sp10), 0, 1); temp_retR4 = gabi::cpu->r[4];
    sp8 = temp_ret; spC = temp_retR4;
    gabi::store<s32>(arg0 + 0x9B8, sp8); gabi::store<u32>(arg0 + 0x9BC, spC);
}

VERIFY(0x022DAD5C, func_022DAD5C);
