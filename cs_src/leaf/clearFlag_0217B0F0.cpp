#include "paintsplash.h"
#include "Class_0217B47C.h"

static void clearFlag_0217B0F0(Class_0217B47C* self)
{
    PAINTSPLASH_FUNC(0x0217B0F0, void, self);
    if (self->field_0x1 == 0) {
        gabi::call<void>(0x0217AF40, self);
        self->field_0x134 = 0;
    }
}

VERIFY(0x0217B0F0, clearFlag_0217B0F0);
