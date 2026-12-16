#include "paintsplash.h"

static void func_022CB4C4()
{
    PAINTSPLASH_FUNC(0x022CB4C4, void);
    gabi::store<f32>(0x10126484u, gabi::load<f32>(0x100322DCu));
    gabi::call<s32>(0x0211E278, 0x10126488, 0x100322F0);
    gabi::call<s32>(0x0274626C, 0x100B4F34);
    gabi::call<s32>(0x0211E278, 0x101264A8, 0x100322E0);
    gabi::call<s32>(0x0274626C, 0x100B4F40);
}

VERIFY(0x022CB4C4, func_022CB4C4);
