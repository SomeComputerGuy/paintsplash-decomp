#include "paintsplash.h"
#include "Class_0260181C.h"

static void storeVec4_0260181C(Class_0260181C* self, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5)
{
    PAINTSPLASH_FUNC(0x0260181C, void, self, arg1, arg2, arg3, arg4, arg5);
    if ((u8)self->field_0x200 != 0) {
        gabi::call<void>(0x02601754, self, arg5);
        (self->field_0x220 = arg1, self->field_0x224 = arg2, self->field_0x228 = arg3, self->field_0x22C = arg4);
    }
}

VERIFY(0x0260181C, storeVec4_0260181C);
