#include "paintsplash.h"
#include "Class_02263480.h"

static void call0225BC58WithFloatFields_02263480(Class_02263480* self)
{
    PAINTSPLASH_FUNC(0x02263480, void, self);
    gabi::call<void>(0x0225BC58, self, self->field_0x368.get(), self->field_0x36C.get(), self->field_0x370.get());
}

VERIFY(0x02263480, call0225BC58WithFloatFields_02263480);
