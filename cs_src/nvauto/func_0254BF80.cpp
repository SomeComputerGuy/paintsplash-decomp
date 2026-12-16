#include "paintsplash.h"

static void func_0254BF80(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0254BF80, void, arg0, arg1);
    gabi::call<s32>(0x022C6454, gabi::load<s32>(0x100B5F18u), arg0, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x0254BF80, func_0254BF80);
