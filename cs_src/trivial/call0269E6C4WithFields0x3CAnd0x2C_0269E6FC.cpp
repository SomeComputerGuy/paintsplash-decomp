#include "paintsplash.h"
#include "Class_1009FFEC.h"

static void call0269E6C4WithFields0x3CAnd0x2C_0269E6FC(Class_1009FFEC* self)
{
    PAINTSPLASH_FUNC(0x0269E6FC, void, self);
    gabi::call<void>(0x0269E6C4, self->field_0x3C.get(), self->field_0x2C.get());
}

VERIFY(0x0269E6FC, call0269E6C4WithFields0x3CAnd0x2C_0269E6FC);
