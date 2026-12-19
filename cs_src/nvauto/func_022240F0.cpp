#include "paintsplash.h"
#include "g_globals.h"

static void func_022240F0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022240F0, void, arg0, arg1);
    gabi::call<void>(0x022238E8, arg0, arg1, 0x1002503C, (s32)g_100B4730.get(), 0);
    gabi::call<void>(0x022239B8, arg0, arg1, 0x1002503F, (s32)g_100B472C.get(), 0);
    gabi::call<void>(0x022238E8, arg0, arg1, 0x10025042, (s32)g_100B4738.get(), 0x4E20);
    gabi::call<void>(0x022239B8, arg0, arg1, 0x10025045, (s32)g_100B4734.get(), 0x4E20);
    gabi::call<void>(0x022238E8, arg0, arg1, 0x10025048, (s32)g_100B4740.get(), 0x9C40);
    gabi::call<void>(0x022239B8, arg0, arg1, 0x1002504B, (s32)g_100B473C.get(), 0x9C40);
}

VERIFY(0x022240F0, func_022240F0);
