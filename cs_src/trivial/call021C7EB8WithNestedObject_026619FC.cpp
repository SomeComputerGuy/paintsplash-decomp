#include "paintsplash.h"
#include "Class_026619FC.h"

static void call021C7EB8WithNestedObject_026619FC(Class_026619FC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026619FC, void, self, value);
    gabi::call<void>(0x021C7EB8, (u32)self->field_0x158, 0x10095100u, value);
}

VERIFY(0x026619FC, call021C7EB8WithNestedObject_026619FC);
