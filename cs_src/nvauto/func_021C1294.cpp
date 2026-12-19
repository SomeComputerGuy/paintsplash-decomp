#include "paintsplash.h"
#include "Class_021C1294.h"

static void func_021C1294(Class_021C1294* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x021C1294, void, arg0, arg1, arg2, arg3, arg4);
    gabi::call<void>(0x021BD12C, gabi::ea(arg0), arg1, arg2, arg3, arg4);
    gabi::store<f32>(arg2, gabi::fsubs_ppc(gabi::load<f32>(arg2), arg0->field_0x94.get()));
    gabi::store<f32>(arg3, gabi::fsubs_ppc(gabi::load<f32>(arg3), arg0->field_0x98.get()));
    gabi::store<f32>(arg4, gabi::fsubs_ppc(gabi::load<f32>(arg4), arg0->field_0x9C.get()));
}

VERIFY(0x021C1294, func_021C1294);
