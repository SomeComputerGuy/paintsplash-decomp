#include "paintsplash.h"

struct Frame_02523C4C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x4];
};

static void func_02523C4C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02523C4C, void, arg0, arg1, arg2);
    gabi::Local<Frame_02523C4C> frame;
    s32 temp_r4;
    s32 callRet0;

    if ((gabi::load<s32>(arg2) | gabi::load<s32>(arg2 + 4)) == 0 || gabi::call<s32>(0x02414A40, arg2) == 0) {
        temp_r4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
        gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), temp_r4);
        gabi::store<s32>(arg2, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(arg2 + 4, gabi::load<s32>(gabi::ea(frame.get()->spC)));
    }
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp18));
    gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg2)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg2 + 4));
    gabi::call<void>(0x022694C8, (s32)gabi::cpu->r[3], arg1, (s32)gabi::ea(frame.get()->sp10));
}

VERIFY(0x02523C4C, func_02523C4C);
