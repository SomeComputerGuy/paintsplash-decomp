#include "paintsplash.h"

struct Frame_02518E10 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02518E10(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02518E10, void, arg0, arg1);
    gabi::Local<Frame_02518E10> frame;
    s32 temp_r31;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    temp_r31 = gabi::call<s32>(0x022644B4, (s32)gabi::cpu->r[3], arg1);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, temp_r31);
}

VERIFY(0x02518E10, func_02518E10);
