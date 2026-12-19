#include "paintsplash.h"
#include "Class_026AB9A0.h"

static void call026B5CE8WithField0x8AndSelf_026ABC44(Class_026AB9A0* self)
{
    PAINTSPLASH_FUNC(0x026ABC44, void, self);
    gabi::call<void>(0x026B5CE8, self->field_0x8.get(), self);
}

VERIFY(0x026ABC44, call026B5CE8WithField0x8AndSelf_026ABC44);
