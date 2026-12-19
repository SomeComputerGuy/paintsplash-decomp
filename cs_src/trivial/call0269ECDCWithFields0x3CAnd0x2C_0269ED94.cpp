#include "paintsplash.h"
#include "Class_100A000C.h"

static void call0269ECDCWithFields0x3CAnd0x2C_0269ED94(Class_100A000C* self)
{
    PAINTSPLASH_FUNC(0x0269ED94, void, self);
    gabi::call<void>(0x0269ECDC, self->field_0x3C.get(), self->field_0x2C.get());
}

VERIFY(0x0269ED94, call0269ECDCWithFields0x3CAnd0x2C_0269ED94);
