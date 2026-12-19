#include "paintsplash.h"
#include "Class_0237F88C.h"

static void setFieldAndForward_0237F88C(Class_0237F88C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0237F88C, void, self, argument);
    if (self == nullptr)
        return;
    self->field_0x54 = 0x1003C360u;
    gabi::call<void>(0x0237F83C, self);
    if ((argument & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0237F88C, setFieldAndForward_0237F88C);
