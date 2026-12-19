#include "paintsplash.h"
#include "Class_0243BCE4.h"

static void clearMotorFieldsAndStop_0243BEAC(Class_0243BCE4* self)
{
    PAINTSPLASH_FUNC(0x0243BEAC, void, self);
    self->field_0xF50 = 0; self->field_0xF54 = 0; self->field_0xF58 = 0; gabi::call<void>(0xC0005320, 0);
}

VERIFY(0x0243BEAC, clearMotorFieldsAndStop_0243BEAC);
