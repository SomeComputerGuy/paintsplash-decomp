#include "paintsplash.h"

struct Frame_02521F54 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02521F54(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02521F54, void, arg0, arg1, arg2);
    gabi::Local<Frame_02521F54> frame;
    s32 temp_r3;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    temp_r3 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    if (arg1 != 0) {
        gabi::store<s8>(temp_r3 + 0x447, (s8)0);
    }
    if (arg2 != 0) {
        gabi::store<s8>(temp_r3 + 0x406, (s8)0);
    }
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
}

VERIFY(0x02521F54, func_02521F54);
