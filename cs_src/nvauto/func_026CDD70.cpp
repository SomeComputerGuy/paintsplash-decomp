#include "paintsplash.h"

static void func_026CDD70()
{
    PAINTSPLASH_FUNC(0x026CDD70, void);
    f32 temp_f30;
    f32 temp_f31;

    gabi::call<void>(0xC0004FE8, 0xCC, 0xFF, 0, 1);
    gabi::call<void>(0xC0005048, 1, 1, 1, 0, 0, 7, 2, 2);
    gabi::call<void>(0xC00050C8, 0, 0, 0, 0, 2, 2, 0, 0);
    temp_f31 = gabi::load<f32>(0x100A72E8u);
    gabi::call<void>(0xC00050D8, temp_f31, temp_f31, temp_f31, temp_f31, temp_f31);
    temp_f30 = gabi::load<f32>(0x100A72ECu);
    gabi::call<void>(0xC00050C0, temp_f30, temp_f30);
    gabi::call<void>(0xC00050B8, temp_f30, temp_f30);
    gabi::call<void>(0xC0005080, temp_f30);
    gabi::call<void>(0xC00050E0, -1);
    gabi::call<void>(0xC0004FA0, 0, 1, temp_f31);
    gabi::call<void>(0xC0004FB0, 0, 0);
    gabi::call<void>(0xC0004FC0, temp_f31, temp_f31, temp_f31, temp_f31);
    gabi::call<void>(0xC0005128, 0);
    gabi::call<void>(0xC0005160, 0, 0x84, 9);
    gabi::call<void>(0xC0005088, temp_f30);
    gabi::call<void>(0xC0005090, temp_f30);
}

VERIFY(0x026CDD70, func_026CDD70);
