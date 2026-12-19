#include "paintsplash.h"
#include "Class_100AF5A4.h"

static void callAndClearField_0272A3A0(Class_100AF5A4* self)
{
    PAINTSPLASH_FUNC(0x0272A3A0, void, self);
    gabi::call<void>(0x0272E7A0, self);
    self->field_0x20C = 0u;
}

VERIFY(0x0272A3A0, callAndClearField_0272A3A0);
