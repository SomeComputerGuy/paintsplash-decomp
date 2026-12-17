#include "paintsplash.h"

static void func_022C79B4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C79B4, void, arg0, arg1);
    gabi::call<s32>(0x022C509C, arg1, 0x3C);
    if (gabi::call<s32>(0x022C37EC, arg1) == 0) {
        gabi::store<s8>(arg1 + 0xB68, (s8)0);
        gabi::call<s32>(0x02263498, arg1, gabi::load<f32>(0x10031118u));
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<s32>(arg0) + 0x64), arg0, arg1);
        gabi::call<s32>(0x02260BC0, arg1, 0x10031308);
    }
}

VERIFY(0x022C79B4, func_022C79B4);
