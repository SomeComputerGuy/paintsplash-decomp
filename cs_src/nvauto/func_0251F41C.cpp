#include "paintsplash.h"

struct Frame_0251F41C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0251F41C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0251F41C, void, arg0);
    gabi::Local<Frame_0251F41C> frame;
    s32 temp_r3;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x0226129C, (s32)gabi::cpu->r[3]);
    gabi::store<s32>(temp_r3 + 0x14, callRet0 ^ 1);
}

VERIFY(0x0251F41C, func_0251F41C);
