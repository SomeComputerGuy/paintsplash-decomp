#include "paintsplash.h"
#include "Class_1001DBF8.h"

static void callWhenField0x1Set_0217F9A8(Class_1001DBF8* self)
{
    PAINTSPLASH_FUNC(0x0217F9A8, void, self);
    if (self->field_0x1 != 0) {
        gabi::call<void>(0x0217AE5C, self);
    }
}

VERIFY(0x0217F9A8, callWhenField0x1Set_0217F9A8);
