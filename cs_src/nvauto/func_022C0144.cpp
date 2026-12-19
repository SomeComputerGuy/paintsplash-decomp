#include "paintsplash.h"
#include "Class_022C0144.h"
#include "g_globals.h"

struct Frame_022C0144 {
    u8 sp18[0x4];
    u8 sp1C[0x8];
};

static s32 func_022C0144(Class_022C0144* arg0)
{
    PAINTSPLASH_FUNC(0x022C0144, s32, arg0);
    gabi::Local<Frame_022C0144> frame;
    s32 temp_ret;
    s32 sp14;
    s32 sp10;
    u32 spC;
    s32 sp8;
    u32 temp_retR4;

    if ((s32)arg0->field_0x4C.get() != 0) {
        return 0;
    }
    sp10 = 0; sp14 = 0;
    sp10 = 0; sp14 = 0;
    gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x4.get() + 0x14), gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(frame.get()->sp18), sp10); gabi::store<s32>(gabi::ea(frame.get()->sp1C), sp14);
    temp_ret = gabi::call<s32>(0x0211BCFC, (s32)g_100B5F3C.get(), 0x10030B44, (s32)gabi::ea(frame.get()->sp18), (s32)arg0->field_0x0.get(), 0, 0x20, 0); temp_retR4 = gabi::cpu->r[4];
    sp8 = temp_ret; spC = temp_retR4;
    gabi::store<s32>(gabi::ea(arg0) + 0x50, sp8); gabi::store<u32>(gabi::ea(arg0) + 0x54, spC);
    return 1;
}

VERIFY(0x022C0144, func_022C0144);
