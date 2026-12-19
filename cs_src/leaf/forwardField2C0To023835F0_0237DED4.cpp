#include "paintsplash.h"
#include "Class_1003C040.h"

static void forwardField2C0To023835F0_0237DED4(Class_1003C040* self)
{
    PAINTSPLASH_FUNC(0x0237DED4, void, self);
    gabi::call<void>(0x023835F0, (u32)self->field_0x2C0, self);
}

VERIFY(0x0237DED4, forwardField2C0To023835F0_0237DED4);
