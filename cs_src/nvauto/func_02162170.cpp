#include "paintsplash.h"

static void func_02162170(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02162170, void, arg0);
    f32 temp_f0;
    f32 temp_f13;

    temp_f13 = gabi::load<f32>(0x1001BA98u); temp_f0 = gabi::load<f32>(0x1001BA9Cu);
    gabi::store<f32>(arg0 + 0x5804, temp_f13); gabi::store<f32>(arg0 + 0x57F8, temp_f0); gabi::store<f32>(arg0 + 0x57FC, temp_f0); gabi::store<f32>(arg0 + 0x5800, temp_f0); gabi::store<f32>(arg0 + 0x5810, temp_f13); gabi::store<f32>(arg0 + 0x5814, temp_f13); gabi::store<f32>(arg0 + 0x57EC, temp_f13); gabi::store<f32>(arg0 + 0x580C, temp_f13); gabi::store<f32>(arg0 + 0x5808, temp_f13); gabi::store<f32>(arg0 + 0x57F4, temp_f13); gabi::store<f32>(arg0 + 0x5818, temp_f13);
    gabi::store<f32>(arg0 + 0x57F0, gabi::load<f32>(0x1001BACCu));
}

VERIFY(0x02162170, func_02162170);
