#include "paintsplash.h"
#include "Class_022634A0.h"

static void func_022634A0(Class_022634A0* arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x022634A0, void, arg0, arg1, farg0);
    gabi::store<f32>(gabi::ea(arg0) + 0x354, farg0); gabi::store<s8>(gabi::ea(arg0) + 0x54C, (s8)0); gabi::store<s8>(gabi::ea(arg0) + 0x54A, (s8)1);
    gabi::call<void>(0x0225CCDC, gabi::ea(arg0), 4);
    gabi::call<void>(0x0225C7E8, gabi::ea(arg0), arg1);
    arg0->field_0x54C = (s8)((s8)1);
}

VERIFY(0x022634A0, func_022634A0);
