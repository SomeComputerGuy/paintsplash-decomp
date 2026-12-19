#include "paintsplash.h"
#include "Class_024110F4.h"

static void call02402F4CIfField0x1E4NonZero_024110F4(Class_024110F4* self)
{
    PAINTSPLASH_FUNC(0x024110F4, void, self);
    gabi::call<void>(0x0240A79C, self);
    u32 value = self->field_0x1E4;
    if (value != 0u) {
        gabi::call<void>(0x02402F4C, value);
    }
}

VERIFY(0x024110F4, call02402F4CIfField0x1E4NonZero_024110F4);
