#include "paintsplash.h"
#include "Class_0211FB4C.h"

static void call021226A4IfField0x9NonZero_0211FB3C(Class_0211FB4C* self)
{
    PAINTSPLASH_FUNC(0x0211FB3C, void, self);
    if (self->field_0x9 == 0)
        return;
    gabi::call<void>(0x021226A4, self);
}

VERIFY(0x0211FB3C, call021226A4IfField0x9NonZero_0211FB3C);
