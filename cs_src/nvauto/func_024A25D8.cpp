#include "paintsplash.h"

struct Frame_024A25D8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_024A25D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x024A25D8, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_024A25D8> frame;
    s32 temp_r8;
    u32 temp_r12;
    u32 temp_r3;
    s32 callRet0;

    gabi::call<void>(0x02414A40, arg0);
    temp_r3 = (u32)gabi::call<s32>(0x02135090, (s32)gabi::cpu->r[3]);
    temp_r12 = gabi::load<u32>(temp_r3 + 4); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); temp_r8 = gabi::load<s32>(arg1 + 4); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1));
    gabi::store<s32>(gabi::ea(frame.get()->spC), temp_r8); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0);
    gabi::call_ptr<void>(gabi::load<u32>(temp_r12 + 0xEC), temp_r3, gabi::ea(frame.get()->sp8), arg2, arg3, arg4, temp_r8);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x024A25D8, func_024A25D8);
