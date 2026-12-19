#include "paintsplash.h"
#include "Class_0222F034.h"

static void selectTargetByField0x24_0222F034(Class_0222F034* self)
{
    PAINTSPLASH_FUNC(0x0222F034, void, self);
    if (self->field_0x24 != 0u) {
        gabi::call<void>(0x02232F80, self->field_0x28.get());
    } else {
        gabi::call<void>(0x0222EF94, self);
    }
}

VERIFY(0x0222F034, selectTargetByField0x24_0222F034);
