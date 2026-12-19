#include "paintsplash.h"
#include "Class_02121FE0.h"

static void call0211F5E8IfField0x9NonZero_02121FD0(Class_02121FE0* self)
{
    PAINTSPLASH_FUNC(0x02121FD0, void, self);
    if (self->field_0x9 == 0)
        return;
    gabi::call<void>(0x0211F5E8, self);
}

VERIFY(0x02121FD0, call0211F5E8IfField0x9NonZero_02121FD0);
