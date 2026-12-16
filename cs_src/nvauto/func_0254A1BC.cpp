#include "paintsplash.h"

static void func_0254A1BC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0254A1BC, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, gabi::call<s32>(0x022C37F4));
}

VERIFY(0x0254A1BC, func_0254A1BC);
