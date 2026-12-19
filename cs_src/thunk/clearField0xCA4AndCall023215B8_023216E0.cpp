#include "paintsplash.h"
#include "Class_023216E0.h"

static void clearField0xCA4AndCall023215B8_023216E0(Class_023216E0* self)
{
    PAINTSPLASH_FUNC(0x023216E0, void, self);
    self->field_0xCA4 = 0;
    gabi::call<void>(0x023215B8, self);
}

VERIFY(0x023216E0, clearField0xCA4AndCall023215B8_023216E0);
