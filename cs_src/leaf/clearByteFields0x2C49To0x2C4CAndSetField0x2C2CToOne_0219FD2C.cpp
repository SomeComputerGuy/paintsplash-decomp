#include "paintsplash.h"
#include "Class_0219FD2C.h"

static void clearByteFields0x2C49To0x2C4CAndSetField0x2C2CToOne_0219FD2C(Class_0219FD2C* self)
{
    PAINTSPLASH_FUNC(0x0219FD2C, void, self);
    self->field_0x2C4B = 0; self->field_0x2C49 = 0; self->field_0x2C4C = 0; self->field_0x2C4A = 0;
    gabi::call<void>(0x021990A0, self, 1u);
}

VERIFY(0x0219FD2C, clearByteFields0x2C49To0x2C4CAndSetField0x2C2CToOne_0219FD2C);
