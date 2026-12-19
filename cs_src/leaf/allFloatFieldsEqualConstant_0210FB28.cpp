#include "paintsplash.h"
#include "Class_0210FB28.h"
#include "g_globals.h"

static u32 allFloatFieldsEqualConstant_0210FB28(Class_0210FB28* self)
{
    PAINTSPLASH_FUNC(0x0210FB28, u32, self);
    f32 constant = g_100154C4.get();
    if (self->field_0x0 != constant || self->field_0x4 != constant || self->field_0x8 != constant) return 0;
    return 1;
}

VERIFY(0x0210FB28, allFloatFieldsEqualConstant_0210FB28);
