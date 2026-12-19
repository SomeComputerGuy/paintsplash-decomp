#include "paintsplash.h"
#include "Class_100A002C.h"

static void forwardLoadedPair_0269F30C(Class_100A002C* self)
{
    PAINTSPLASH_FUNC(0x0269F30C, void, self);
    gabi::call<void>(0x0269F2C8, self->field_0x3C.get(), self->field_0x2C.get());
}

VERIFY(0x0269F30C, forwardLoadedPair_0269F30C);
