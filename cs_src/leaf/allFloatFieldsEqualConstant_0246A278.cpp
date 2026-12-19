#include "paintsplash.h"
#include "Class_0246A278.h"
#include "g_globals.h"

static u32 allFloatFieldsEqualConstant_0246A278(Class_0246A278* self)
{
    PAINTSPLASH_FUNC(0x0246A278, u32, self);
    f32 constant = g_1004C954.get();
    if (self->field_0x0 != constant || self->field_0x4 != constant || self->field_0x8 != constant) return 0;
    return 1;
}

VERIFY(0x0246A278, allFloatFieldsEqualConstant_0246A278);
