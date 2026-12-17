#include "paintsplash.h"

static void func_0237D678(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0237D678, void, arg0);
    gabi::call<void>(0x0237D3C0, arg0, 1, 1, 1, 1, 1, 1, arg0 + 0xD8, gabi::load<f32>(arg0 + 0xDC));
}

VERIFY(0x0237D678, func_0237D678);
