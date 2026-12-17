#include "paintsplash.h"

static void func_023EC974(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x023EC974, void, arg0, arg1, arg2, arg3);
    gabi::call<s32>(0x023EC840, arg0);
    gabi::store<f32>(arg0 + 0x718, gabi::load<f32>(0x10043320u));
    gabi::store<s32>(arg0 + 0x710, gabi::load<s32>(arg3));
    gabi::store<f32>(arg0 + 0x714, gabi::load<f32>(0x1004331Cu));
    gabi::call<s32>(0x023EC8E0, arg0, arg1);
    gabi::call<s32>(0x023EC8E0, arg0, arg2);
}

VERIFY(0x023EC974, func_023EC974);
