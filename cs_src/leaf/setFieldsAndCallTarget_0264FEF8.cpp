#include "paintsplash.h"
#include "Class_0264FEF8.h"

static void setFieldsAndCallTarget_0264FEF8(Class_0264FEF8* self, u32 value, u8 flag, f32 firstFloat, f32 secondFloat)
{
    PAINTSPLASH_FUNC(0x0264FEF8, void, self, value, flag, firstFloat, secondFloat);
    self->field_0x16E8 = value, self->field_0x16F4 = flag, self->field_0x16F0 = secondFloat, self->field_0x16EC = firstFloat;
    gabi::call<void>(0x0264EFAC, self, 1u);
}

VERIFY(0x0264FEF8, setFieldsAndCallTarget_0264FEF8);
