#include "paintsplash.h"
#include "Class_023B9ED0.h"

static void setField0x10IfFlagZero_023B9ED0(Class_023B9ED0* self, u32 arg1)
{
    PAINTSPLASH_FUNC(0x023B9ED0, void, self, arg1);
    if (self->field_0xA9 == 0u) self->field_0x10 = 0x49u;
    gabi::call<void>(0x0238D46C, self, arg1);
}

VERIFY(0x023B9ED0, setField0x10IfFlagZero_023B9ED0);
