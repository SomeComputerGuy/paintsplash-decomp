#include "paintsplash.h"

struct Frame_0251E320 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x8];
};

static void func_0251E320(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0251E320, void, arg0, arg1, arg2);
    gabi::Local<Frame_0251E320> frame;
    s32 temp_r3;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    gabi::store<s32>(gabi::ea(frame.get()->sp18), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp20), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp24), gabi::load<s32>(arg1 + 0xC));
    gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp18));
    gabi::call<void>(0x02267360, temp_r3, arg1, arg2, 0);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x0251E320, func_0251E320);
