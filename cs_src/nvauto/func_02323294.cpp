#include "paintsplash.h"

static void func_02323294(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02323294, void, arg0);
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f10;
    f32 temp_f11;
    f32 temp_f12;

    gabi::store<s8>(arg0 + 0x90, (s8)0); gabi::store<s32>(arg0 + 0xA0, 0);
    gabi::store<f32>(arg0 + 0x8C, gabi::load<f32>(0x10037914u));
    gabi::store<s8>(arg0 + 0x95, (s8)0); gabi::store<s8>(arg0 + 0x92, (s8)0); gabi::store<s8>(arg0 + 0x91, (s8)0);
    temp_f11 = gabi::load<f32>(0x1003787Cu);
    gabi::store<s8>(arg0 + 0x82, (s8)0);
    temp_f0 = gabi::load<f32>(0x10037908u); temp_f10 = gabi::load<f32>(0x10037918u);
    gabi::store<f32>(arg0 + 0xAC, temp_f11); gabi::store<f32>(arg0 + 0x9C, temp_f10); gabi::store<s8>(arg0 + 0x96, (s8)0);
    gabi::store<f32>(arg0 + 0xB0, gabi::load<f32>(0x1003791Cu));
    gabi::store<s8>(arg0 + 0x89, (s8)1); gabi::store<s8>(arg0 + 0x86, (s8)1); gabi::store<s8>(arg0 + 0x83, (s8)0); gabi::store<s8>(arg0 + 0x88, (s8)1); gabi::store<s8>(arg0 + 0x81, (s8)0); gabi::store<s8>(arg0 + 0xA8, (s8)1); gabi::store<s8>(arg0 + 0x85, (s8)1); gabi::store<s8>(arg0 + 0x87, (s8)1); gabi::store<s8>(arg0 + 0x93, (s8)1); gabi::store<s16>(arg0 + 0xC4, (s16)0);
    temp_f12 = gabi::load<f32>(0x1003773Cu);
    gabi::store<s8>(arg0 + 0x99, (s8)0); gabi::store<f32>(arg0 + 0xB8, temp_f12); gabi::store<f32>(arg0 + 0xBC, temp_f12); gabi::store<f32>(arg0 + 0xB4, temp_f12); gabi::store<s8>(arg0 + 0x84, (s8)0);
    gabi::store<f32>(arg0 + 0xF4, gabi::load<f32>(0x100378F4u));
    gabi::store<s8>(arg0 + 0x94, (s8)0); gabi::store<s32>(arg0 + 0xC0, 0); gabi::store<f32>(arg0 + 0xCC, temp_f10); gabi::store<f32>(arg0 + 0xE4, temp_f0); gabi::store<s8>(arg0 + 0xC7, (s8)0); gabi::store<f32>(arg0 + 0xF0, temp_f0);
    temp_f0_2 = gabi::load<f32>(0x1003790Cu);
    gabi::store<f32>(arg0 + 0xD0, temp_f10); gabi::store<f32>(arg0 + 0xEC, temp_f11); gabi::store<f32>(arg0 + 0xD4, temp_f0_2); gabi::store<s8>(arg0 + 0x80, (s8)0); gabi::store<s32>(arg0 + 0xA4, 0); gabi::store<s8>(arg0 + 0x98, (s8)0);
    gabi::store<f32>(arg0 + 0x10C, gabi::load<f32>(0x10037928u));
    gabi::store<f32>(arg0 + 0x100, gabi::load<f32>(0x10037924u));
    gabi::store<s8>(arg0 + 0xC6, (s8)0); gabi::store<f32>(arg0 + 0xE0, temp_f0_2); gabi::store<f32>(arg0 + 0xD8, temp_f0_2);
    gabi::store<f32>(arg0 + 0xFC, gabi::load<f32>(0x10037740u));
    gabi::store<f32>(arg0 + 0x108, gabi::load<f32>(0x1003792Cu));
    gabi::store<s32>(arg0 + 0xDC, -1); gabi::store<s8>(arg0 + 0x104, (s8)0); gabi::store<s8>(arg0 + 0xE8, (s8)1); gabi::store<s32>(arg0 + 0x110, 2);
    gabi::store<f32>(arg0 + 0x114, gabi::load<f32>(0x10037930u));
    gabi::store<f32>(arg0 + 0xF8, gabi::load<f32>(0x10037920u));
    gabi::store<f32>(arg0 + 0xC8, temp_f10);
}

VERIFY(0x02323294, func_02323294);
