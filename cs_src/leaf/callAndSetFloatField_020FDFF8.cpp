#include "paintsplash.h"
#include "Class_020FDFF8.h"

static void callAndSetFloatField_020FDFF8(Class_020FDFF8* self, u32 passthrough, f32 value)
{
    PAINTSPLASH_FUNC(0x020FDFF8, void, self, passthrough, value);
    gabi::call<void>(0x020FDE58, self, passthrough);
    self->field_0x18 = (f32)value, self->field_0x10 |= 0x20000000u;
}

VERIFY(0x020FDFF8, callAndSetFloatField_020FDFF8);
