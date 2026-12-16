#include "paintsplash.h"

static void func_022C8CA8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C8CA8, void, arg0);
    gabi::call<s32>(0x022688A0, arg0);
    gabi::call<s32>(0x022C8B48, arg0);
    gabi::call<s32>(0x022C8B5C, arg0);
    gabi::call<s32>(0x023FF580, gabi::load<s32>(0x100B5EE8u) + 0x140);
}

VERIFY(0x022C8CA8, func_022C8CA8);
