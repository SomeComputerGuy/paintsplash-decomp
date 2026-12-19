#include "paintsplash.h"
#include "Class_026FA59C.h"
static void resetFields_026FA59C(Class_026FA59C* self)
{
    PAINTSPLASH_FUNC(0x026FA59C, void, self);
    gabi::call<void>(0x026F8778, self); self->field_0x2A6 = 0; self->field_0x2A4 = 1; self->field_0x29C = 0;
}
VERIFY(0x026FA59C, resetFields_026FA59C);
