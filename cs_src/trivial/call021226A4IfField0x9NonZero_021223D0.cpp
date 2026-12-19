#include "paintsplash.h"
#include "Class_021223E0.h"

static void call021226A4IfField0x9NonZero_021223D0(Class_021223E0* self)
{
    PAINTSPLASH_FUNC(0x021223D0, void, self);
    if (self->field_0x9 == 0)
        return;
    gabi::call<void>(0x021226A4, self);
}

VERIFY(0x021223D0, call021226A4IfField0x9NonZero_021223D0);
