#include "paintsplash.h"

struct Frame_021C6D74 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static s32 func_021C6D74(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x021C6D74, s32, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_021C6D74> frame;
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x120)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x0237776C, var_r31, arg1);
        gabi::call<void>(0x021C90E0, var_r31 + 0x28);
        gabi::store<s8>(var_r31 + 0xE4, (s8)1); gabi::store<s8>(var_r31 + 0xE5, (s8)1); gabi::store<s32>(var_r31 + 0x24, 0x100217F8); gabi::store<s32>(var_r31 + 0x7C, 0x10021938); gabi::store<s8>(var_r31 + 0xE6, (s8)0); gabi::store<s32>(var_r31 + 0x98, 0); gabi::store<s32>(var_r31 + 0xE8, 0); gabi::store<s8>(var_r31 + 0xE7, (s8)0);
        gabi::call<void>(0x021C6800, var_r31 + 0xEC);
        gabi::store<s32>(var_r31 + 0x114, 0);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), arg4);
        gabi::call<void>(0x021C6CA0, var_r31, arg2, arg3, (s32)gabi::ea(frame.get()->sp8));
    }
    return var_r31;
}

VERIFY(0x021C6D74, func_021C6D74);
