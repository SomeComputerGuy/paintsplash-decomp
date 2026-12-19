#include "paintsplash.h"
#include "Class_1003B0D0.h"

static void forwardField0x10WithMode3_0237440C(Class_1003B0D0* self)
{
    PAINTSPLASH_FUNC(0x0237440C, void, self);
    gabi::call<void>(0x02373568, self->field_0x10.get(), 3u);
}

VERIFY(0x0237440C, forwardField0x10WithMode3_0237440C);
