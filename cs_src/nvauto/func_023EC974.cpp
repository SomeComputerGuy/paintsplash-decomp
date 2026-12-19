#include "paintsplash.h"
#include "Class_023EC9FC.h"
#include "g_globals.h"

static void func_023EC974(Class_023EC9FC* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x023EC974, void, arg0, arg1, arg2, arg3);
    gabi::call<s32>(0x023EC840, gabi::ea(arg0));
    gabi::store<f32>(gabi::ea(arg0) + 0x718, g_10043320.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x710, gabi::load<s32>(arg3));
    gabi::store<f32>(gabi::ea(arg0) + 0x714, g_1004331C.get());
    gabi::call<s32>(0x023EC8E0, gabi::ea(arg0), arg1);
    gabi::call<s32>(0x023EC8E0, gabi::ea(arg0), arg2);
}

VERIFY(0x023EC974, func_023EC974);
