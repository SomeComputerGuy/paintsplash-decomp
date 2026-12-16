#include "paintsplash.h"

static void func_023732DC(s32 arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4)
{
    PAINTSPLASH_FUNC(0x023732DC, void, arg0, farg0, farg1, farg2, farg3, farg4);
    gabi::store<f32>(arg0 + 0x68, farg2);
    gabi::store<f32>(arg0 + 0x64, farg1);
    gabi::store<f32>(arg0 + 0x60, farg0);
    gabi::store<s32>(arg0 + 0x80, gabi::load<s32>(arg0 + 0xA0));
    gabi::store<s32>(arg0 + 0x84, gabi::load<s32>(arg0 + 0xA4));
    gabi::store<s32>(arg0 + 0x78, gabi::load<s32>(arg0 + 0x98));
    gabi::store<s32>(arg0 + 0x7C, gabi::load<s32>(arg0 + 0x9C));
    gabi::store<f32>(arg0 + 0x6C, farg3);
    gabi::store<f32>(arg0 + 0x90, gabi::load<f32>(arg0 + 0x68));
    gabi::store<f32>(arg0 + 0x8C, gabi::load<f32>(arg0 + 0x64));
    gabi::store<f32>(arg0 + 0x74, farg4);
    gabi::store<f32>(arg0 + 0x88, gabi::load<f32>(arg0 + 0x60));
    gabi::store<f32>(arg0 + 0x70, gabi::load<f32>(0x1003AF3Cu));
    gabi::store<f32>(arg0 + 0x94, gabi::load<f32>(arg0 + 0x6C));
}

VERIFY(0x023732DC, func_023732DC);
