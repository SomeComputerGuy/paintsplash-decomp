#include "paintsplash.h"

struct Frame_0257C368 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0257C368(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0257C368, void, arg0, arg1);
    gabi::Local<Frame_0257C368> frame;
    s32 temp_r28;
    s32 temp_r4;
    s32 var_r4;
    s32 callRet0;
    s32 callRet1;

    if ((gabi::load<s32>(arg1) | gabi::load<s32>(arg1 + 4)) == 0 || gabi::call<s32>(0x02414A40, arg1) == 0) {
        temp_r4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
        gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), temp_r4);
        gabi::store<s32>(arg1, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(arg1 + 4, gabi::load<s32>(gabi::ea(frame.get()->spC)));
    }
    temp_r28 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    var_r4 = gabi::call<s32>(0x0211E564, arg0);
    if ((s32)gabi::load<u8>(var_r4) == 0) {
        callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        var_r4 = gabi::load<s32>(callRet0 + 0x20);
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 4));
    gabi::call<void>(0x0231EDC0, temp_r28, var_r4, (s32)gabi::ea(frame.get()->sp10));
    callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet1 + 0x14, 1);
}

VERIFY(0x0257C368, func_0257C368);
