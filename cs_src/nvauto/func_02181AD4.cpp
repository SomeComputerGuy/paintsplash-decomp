#include "paintsplash.h"
#include "g_globals.h"

static void func_02181AD4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02181AD4, void, arg0);
    s32 temp_r11;

    gabi::call<void>(0x0217E5AC, arg0);
    temp_r11 = gabi::load<s32>(g_100B5F54.get() + 0x114);
    gabi::store<s32>(arg0 + 0x50C, 0); gabi::store<s32>(arg0 + 0x4F0, temp_r11); gabi::store<s32>(arg0 + 0x510, 0); gabi::store<s32>(arg0 + 0x4EC, temp_r11); gabi::store<s32>(arg0 + 0x514, 0);
}

VERIFY(0x02181AD4, func_02181AD4);
