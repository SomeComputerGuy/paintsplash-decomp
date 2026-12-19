#include "paintsplash.h"
#include "Class_0239B684.h"

static void syncFloats_0239B69C(Class_0239B684* self, f32 value1, f32 value2, f32 value3, f32 value4)
{
    PAINTSPLASH_FUNC(0x0239B69C, void, self, value1, value2, value3, value4);
    f32 fieldD4 = self->field_0xD4;
    if (fieldD4 != value1) {
        self->field_0xD4 = value1;
        gabi::call<void>(0x0239B644u, self, 0u, value1);
    }
    f32 fieldD8 = self->field_0xD8;
    if (fieldD8 != value2) {
        self->field_0xD8 = value2;
        gabi::call<void>(0x0239B644u, self, 1u, value2);
    }
    f32 fieldDC = self->field_0xDC;
    if (fieldDC != value3) {
        self->field_0xDC = value3;
        gabi::call<void>(0x0239B644u, self, 2u, value3);
    }
}

VERIFY(0x0239B69C, syncFloats_0239B69C);
