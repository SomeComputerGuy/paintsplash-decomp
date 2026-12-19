#include "paintsplash.h"
#include "Class_0235DA00.h"

static void storeFloatArgsAndScaleField0x1C_0235DFB8(Class_0235DA00* self, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    PAINTSPLASH_FUNC(0x0235DFB8, void, self, arg1, arg2, arg3, arg4);
    self->field_0x20 = arg2; self->field_0x1C = arg1; self->field_0x0 = arg3; self->field_0x4 = arg4;
    gabi::call<void>(0x0235DFA0, self);
}

VERIFY(0x0235DFB8, storeFloatArgsAndScaleField0x1C_0235DFB8);
