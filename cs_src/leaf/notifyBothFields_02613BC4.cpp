#include "paintsplash.h"
#include "Class_02613BC4.h"

static void notifyBothFields02613BC4(Class_02613BC4* self)
{
    PAINTSPLASH_FUNC(0x02613BC4, void, self);
    gabi::call<void>(0x0263198C, self->field_0x50.get());
    gabi::call<void>(0x0263198C, self->field_0x54.get());
}

VERIFY(0x02613BC4, notifyBothFields02613BC4);
