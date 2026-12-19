#include "paintsplash.h"
#include "Class_024374E0.h"

static u32 call0243616CWithField0x8_024374E0(Class_024374E0* self)
{
    PAINTSPLASH_FUNC(0x024374E0, u32, self);
    gabi::call<void>(0x0243616C, self->field_0x8.get(), self);
    return 0;
}

VERIFY(0x024374E0, call0243616CWithField0x8_024374E0);
