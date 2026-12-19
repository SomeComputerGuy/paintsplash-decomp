#include "paintsplash.h"
#include "Class_021A1D5C.h"
#include "g_globals.h"

static void func_021A1D5C(Class_021A1D5C* arg0)
{
    PAINTSPLASH_FUNC(0x021A1D5C, void, arg0);
    f32 temp_f31;
    u32 temp_r12;

    temp_f31 = g_100203D0.get(); temp_r12 = arg0->field_0xA8.get();
    if (temp_r12 != 0u) {
        gabi::call<void>(0x023584D0, gabi::load<s32>(temp_r12 + 0x78), 0, temp_f31);
    }
    gabi::store<f32>(gabi::ea(arg0) + 0xC, temp_f31); gabi::store<f32>(gabi::ea(arg0) + 0x10, temp_f31); gabi::store<s8>(gabi::ea(arg0), (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0xA, (s8)0);
}

VERIFY(0x021A1D5C, func_021A1D5C);
