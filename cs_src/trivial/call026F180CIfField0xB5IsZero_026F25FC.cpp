#include "paintsplash.h"
#include "Class_026F0D8C.h"

static void call026F180CIfField0xB5IsZero_026F25FC(Class_026F0D8C* self)
{
    PAINTSPLASH_FUNC(0x026F25FC, void, self);
    if (self->field_0xB5.get() != 0) return;
    gabi::call<void>(0x026F180C, self);
}

VERIFY(0x026F25FC, call026F180CIfField0xB5IsZero_026F25FC);
