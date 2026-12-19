#include "paintsplash.h"
#include "Class_026FAEC0.h"
static void resetFields_026FAEC0(Class_026FAEC0* self)
{
    PAINTSPLASH_FUNC(0x026FAEC0, void, self);
    gabi::call<void>(0x026F8778, self); self->field_0x29C = 0; self->field_0x2A4 = 0; self->field_0x2A8 = 0xFF; self->field_0x2AA = 0; self->field_0x2A9 = 1; self->field_0x2AC = 0;
}
VERIFY(0x026FAEC0, resetFields_026FAEC0);
