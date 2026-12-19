#include "paintsplash.h"
#include "Class_021226A4.h"

static void call0211F5E8IfField0x9NonZero_021226A4(Class_021226A4* self)
{
    PAINTSPLASH_FUNC(0x021226A4, void, self);
    if (self->field_0x9 == 0)
        return;
    gabi::call<void>(0x0211F5E8, self);
}

VERIFY(0x021226A4, call0211F5E8IfField0x9NonZero_021226A4);
