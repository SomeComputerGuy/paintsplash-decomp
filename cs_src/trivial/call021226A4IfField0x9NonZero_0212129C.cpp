#include "paintsplash.h"
#include "Class_021212AC.h"

static void call021226A4IfField0x9NonZero_0212129C(Class_021212AC* self)
{
    PAINTSPLASH_FUNC(0x0212129C, void, self);
    if (self->field_0x9 == 0)
        return;
    gabi::call<void>(0x021226A4, self);
}

VERIFY(0x0212129C, call021226A4IfField0x9NonZero_0212129C);
