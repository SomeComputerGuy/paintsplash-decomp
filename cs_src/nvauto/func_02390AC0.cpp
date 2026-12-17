#include "paintsplash.h"

struct Frame_02390AC0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
};

static s32 func_02390AC0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02390AC0, s32, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_02390AC0> frame;
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0xB8)), var_r31 == 0 == 0)) {
        gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp18), (s32)gabi::load<u8>(arg3 + 0x20)); gabi::store<s32>(gabi::ea(frame.get()->sp1C), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), arg2); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg3 + 0xC));
        gabi::call<void>(0x0238C3EC, var_r31, arg1, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(var_r31 + 0xA8, arg4); gabi::store<s32>(var_r31 + 0x24, 0x1003DB60);
        gabi::store<s32>(var_r31 + 0x88, (s32)(gabi::load<s32>(var_r31 + 0x88) & 0xF7FFFFFFu));
        gabi::store<s32>(var_r31 + 0xB0, 0); gabi::store<s32>(var_r31 + 0xAC, 0);
    }
    return var_r31;
}

VERIFY(0x02390AC0, func_02390AC0);
