#include "paintsplash.h"
#include "Class_0217B47C.h"

static void call021302F0IfField0x1Zero_0217AF40(Class_0217B47C* self)
{
    PAINTSPLASH_FUNC(0x0217AF40, void, self);
    if (self->field_0x1 == 0) {
        gabi::call<void>(0x021302F0, self);
    }
}

VERIFY(0x0217AF40, call021302F0IfField0x1Zero_0217AF40);
