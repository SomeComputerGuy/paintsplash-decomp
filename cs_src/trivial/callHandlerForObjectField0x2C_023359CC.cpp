#include "paintsplash.h"
#include "Class_023359CC.h"

static void callHandlerForObjectField0x2C_023359CC(Class_023359CC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023359CC, void, self, value);
    if (self->field_0x2C == 0u) gabi::call<void>(0x0232C89C, value, 0u);
    else gabi::call<void>(0x0232C8A4, value, 0u);
    gabi::call<void>(0x02254928, self);
}

VERIFY(0x023359CC, callHandlerForObjectField0x2C_023359CC);
