#include "paintsplash.h"

struct Frame_02523A14 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static s32 func_02523A14(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02523A14, s32, arg0, arg1);
    gabi::Local<Frame_02523A14> frame;
    s32 temp_r3;
    s32 var_r31;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    gabi::call<void>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    var_r31 = 0;
    temp_r3 = gabi::call<s32>(0x02269430, (s32)gabi::cpu->r[3]);
    if (temp_r3 != 0) {
        var_r31 = gabi::call<s32>(0x02272210, temp_r3, arg1);
    }
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
    return var_r31;
}

VERIFY(0x02523A14, func_02523A14);
