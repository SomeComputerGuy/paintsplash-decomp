#include "paintsplash.h"
#include "Class_0225CD1C.h"

static void func_0225CD1C(Class_0225CD1C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0225CD1C, void, arg0, arg1);
    if (arg0->field_0x288.get() != gabi::load<f32>(arg1) || arg0->field_0x28C.get() != gabi::load<f32>(arg1 + 4) || arg0->field_0x290.get() != gabi::load<f32>(arg1 + 8)) {
        gabi::store<s8>(gabi::ea(arg0) + 0x54A, (s8)1);
        gabi::store<s32>(gabi::ea(arg0) + 0x524, (s32)((s32)arg0->field_0x524.get() & 0xFFFFFFF7u));
        if (arg0->field_0x288.get() != gabi::load<f32>(arg1)) {
            gabi::call<void>(0x0225CCDC, gabi::ea(arg0), 0);
        }
    }
    if (arg0->field_0x28C.get() != gabi::load<f32>(arg1 + 4)) {
        gabi::call<void>(0x0225CCDC, gabi::ea(arg0), 1);
    }
    if (arg0->field_0x290.get() != gabi::load<f32>(arg1 + 8)) {
        gabi::call<void>(0x0225CCDC, gabi::ea(arg0), 2);
    }
    gabi::store<f32>(gabi::ea(arg0) + 0x288, gabi::load<f32>(arg1));
    gabi::store<f32>(gabi::ea(arg0) + 0x290, gabi::load<f32>(arg1 + 8));
    gabi::store<f32>(gabi::ea(arg0) + 0x28C, gabi::load<f32>(arg1 + 4));
}

VERIFY(0x0225CD1C, func_0225CD1C);
