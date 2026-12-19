#include "paintsplash.h"
#include "Class_0212210C.h"

static void call021226A4IfField0x9NonZero_021220FC(Class_0212210C* self)
{
    PAINTSPLASH_FUNC(0x021220FC, void, self);
    if (self->field_0x9 == 0)
        return;
    gabi::call<void>(0x021226A4, self);
}

VERIFY(0x021220FC, call021226A4IfField0x9NonZero_021220FC);
