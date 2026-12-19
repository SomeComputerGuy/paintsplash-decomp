#include "paintsplash.h"
#include "g_globals.h"

static void func_02549DD4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02549DD4, void, arg0, arg1);
    s32 temp_r29;
    s32 temp_r30;
    s32 temp_r31;

    temp_r29 = gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get());
    temp_r30 = gabi::call<s32>(0x0211E564, arg0);
    temp_r31 = gabi::call<s32>(0x0211E564, arg1);
    gabi::call<s32>(0x022C6B3C, (s32)g_100B5F18.get(), temp_r30, temp_r31, gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get()), 0);
    gabi::store<s32>(temp_r29 + 0x14, 1);
}

VERIFY(0x02549DD4, func_02549DD4);
