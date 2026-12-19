#include "paintsplash.h"
#include "Class_10049384.h"

static void releaseLinkedIfPresent_02444168(Class_10049384* self)
{
    PAINTSPLASH_FUNC(0x02444168, void, self);
    if (self->field_0x40.get() != 0u) {
        gabi::call<void>(0x02379830, self->field_0x40.get());
        self->field_0x40 = 0u;
    }
    if (self->field_0x44.get() != 0u) {
        gabi::call<void>(0x02374F8C, self->field_0x44.get());
        self->field_0x44 = 0u;
    }
}

VERIFY(0x02444168, releaseLinkedIfPresent_02444168);
