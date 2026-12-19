#include "paintsplash.h"
#include "Class_020FE050.h"

static void callAndSetFloatField_020FE050(Class_020FE050* self, u32 passthrough, f32 value)
{
    PAINTSPLASH_FUNC(0x020FE050, void, self, passthrough, value);
    gabi::call<void>(0x020FDE58, self, passthrough);
    self->field_0x18 = (f64)value, self->field_0x10 |= 0x20000000u;
}

VERIFY(0x020FE050, callAndSetFloatField_020FE050);
