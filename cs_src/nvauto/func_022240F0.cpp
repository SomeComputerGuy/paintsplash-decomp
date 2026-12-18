#include "paintsplash.h"

static void func_022240F0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022240F0, void, arg0, arg1);
    gabi::call<void>(0x022238E8, arg0, arg1, 0x1002503C, gabi::load<s32>(0x100B4730u), 0);
    gabi::call<void>(0x022239B8, arg0, arg1, 0x1002503F, gabi::load<s32>(0x100B472Cu), 0);
    gabi::call<void>(0x022238E8, arg0, arg1, 0x10025042, gabi::load<s32>(0x100B4738u), 0x4E20);
    gabi::call<void>(0x022239B8, arg0, arg1, 0x10025045, gabi::load<s32>(0x100B4734u), 0x4E20);
    gabi::call<void>(0x022238E8, arg0, arg1, 0x10025048, gabi::load<s32>(0x100B4740u), 0x9C40);
    gabi::call<void>(0x022239B8, arg0, arg1, 0x1002504B, gabi::load<s32>(0x100B473Cu), 0x9C40);
}

VERIFY(0x022240F0, func_022240F0);
