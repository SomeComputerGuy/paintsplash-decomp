#include "paintsplash.h"
#include "Class_0211F740.h"

static void call0211F5E8IfField0x9NonZero_0211F730(Class_0211F740* self)
{
    PAINTSPLASH_FUNC(0x0211F730, void, self);
    if (self->field_0x9 == 0)
        return;
    gabi::call<void>(0x0211F5E8, self);
}

VERIFY(0x0211F730, call0211F5E8IfField0x9NonZero_0211F730);
