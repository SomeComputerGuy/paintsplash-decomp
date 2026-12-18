#include "paintsplash.h"

static void func_023EBDD8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023EBDD8, void, arg0);
    f32 temp_f0;

    gabi::store<s32>(arg0, 0); gabi::store<s32>(arg0 + 4, 0);
    gabi::store<s32>(arg0 + 8, gabi::load<s32>(0x1012B4C8u));
    gabi::store<s32>(arg0 + 0xC, gabi::load<s32>(0x1012B4CCu));
    gabi::store<s32>(arg0 + 0x10, gabi::load<s32>(0x1012B4D0u));
    gabi::store<s32>(arg0 + 0x14, gabi::load<s32>(0x1012B4C8u));
    gabi::store<s32>(arg0 + 0x18, gabi::load<s32>(0x1012B4CCu));
    gabi::store<s32>(arg0 + 0x1C, gabi::load<s32>(0x1012B4D0u));
    gabi::store<s32>(arg0 + 0x20, gabi::load<s32>(0x1012B4C8u));
    gabi::store<s32>(arg0 + 0x24, gabi::load<s32>(0x1012B4CCu));
    gabi::store<s32>(arg0 + 0x28, gabi::load<s32>(0x1012B4D0u));
    gabi::store<s32>(arg0 + 0x2C, gabi::load<s32>(0x1012B4C8u));
    gabi::store<s32>(arg0 + 0x30, gabi::load<s32>(0x1012B4CCu));
    gabi::store<s32>(arg0 + 0x34, gabi::load<s32>(0x1012B4D0u));
    gabi::store<s32>(arg0 + 0x38, gabi::load<s32>(0x1012B4C8u));
    gabi::store<s32>(arg0 + 0x3C, gabi::load<s32>(0x1012B4CCu));
    gabi::store<s32>(arg0 + 0x40, gabi::load<s32>(0x1012B4D0u));
    gabi::store<s32>(arg0 + 0x44, gabi::load<s32>(0x1012B4C8u));
    gabi::store<s32>(arg0 + 0x48, gabi::load<s32>(0x1012B4CCu));
    gabi::store<s32>(arg0 + 0x4C, gabi::load<s32>(0x1012B4D0u));
    temp_f0 = gabi::load<f32>(0x100432ECu);
    gabi::store<s32>(arg0 + 0x50, gabi::load<s32>(0x1012B4C8u));
    gabi::store<s32>(arg0 + 0x54, gabi::load<s32>(0x1012B4CCu));
    gabi::store<f32>(arg0 + 0x68, temp_f0); gabi::store<f32>(arg0 + 0x70, temp_f0); gabi::store<s32>(arg0 + 0x80, -1); gabi::store<s32>(arg0 + 0x7C, -1); gabi::store<s32>(arg0 + 0x88, 0); gabi::store<s32>(arg0 + 0x8C, 0x840000); gabi::store<f32>(arg0 + 0x74, temp_f0); gabi::store<f32>(arg0 + 0x6C, temp_f0); gabi::store<s32>(arg0 + 0x84, 0); gabi::store<f32>(arg0 + 0x60, temp_f0); gabi::store<f32>(arg0 + 0x5C, temp_f0); gabi::store<f32>(arg0 + 0x78, temp_f0);
    gabi::store<s32>(arg0 + 0x58, gabi::load<s32>(0x1012B4D0u));
    gabi::store<f32>(arg0 + 0x64, gabi::load<f32>(0x100432F0u));
}

VERIFY(0x023EBDD8, func_023EBDD8);
