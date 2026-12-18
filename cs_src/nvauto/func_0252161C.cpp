#include "paintsplash.h"

struct Frame_0252161C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0252161C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0252161C, void, arg0);
    gabi::Local<Frame_0252161C> frame;
    s32 temp_r3;
    u32 temp_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x022637E0, temp_r3);
    if (callRet0 == 0) {
        temp_r31 = gabi::load<u32>(temp_r3 + 0x974);
        callRet1 = gabi::call<s32>(0x02515D00, temp_r3, 0, 0, gabi::load<f32>(0x1006C4A0u));
        gabi::call_ptr<void>(gabi::load<u32>(temp_r31 + 0x10C), temp_r3, callRet1, 0, 0);
    }
    callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet2 + 0x14, 1);
}

VERIFY(0x0252161C, func_0252161C);
