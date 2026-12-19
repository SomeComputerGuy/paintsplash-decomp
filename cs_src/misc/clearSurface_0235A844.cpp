#include "paintsplash.h"
#include "Class_0235A89C.h"

static void clearSurface0235A844(Class_0235A89C* self)
{
    PAINTSPLASH_FUNC(0x0235A844, void, self);
    if (self->field_0xF8.get() != 0u) {
        if (self->field_0xFC.get() != 0u) {
            gabi::call<void*>(0xC0004898, gabi::at<u8>(self->field_0xF8.get()), 0xCCu, self->field_0xFC.get());
            gabi::call<void>(0xC0004F70u, 0x40u, gabi::at<u8>(self->field_0xF8.get()), self->field_0xFC.get());
        }
    }
}

VERIFY(0x0235A844, clearSurface0235A844);
