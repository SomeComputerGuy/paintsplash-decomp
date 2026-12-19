#include "paintsplash.h"
#include "Class_0270BDC0.h"

static u32 cleanupObject_0270BDC0(Class_0270BDC0* self)
{
    PAINTSPLASH_FUNC(0x0270BDC0, u32, self);
    if (gabi::load<u8>((u32)self->field_0x34 + 0x43Bu) == 0) {
        gabi::call<void>(0x02711298, (u32)self->field_0x30);
        gabi::call<void>(0x02719AAC, (u32)self->field_0x34);
    }
    return 0u;
}

VERIFY(0x0270BDC0, cleanupObject_0270BDC0);
