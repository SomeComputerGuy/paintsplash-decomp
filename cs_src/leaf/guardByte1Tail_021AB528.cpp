#include "paintsplash.h"
#include "Class_021AB528.h"

static void forward0217AE5CWhenByte0x1Set_021AB528(Class_021AB528* self)
{
    PAINTSPLASH_FUNC(0x021AB528, void, self);
    if (self->field_0x1 == 0) {
        return;
    }
    gabi::call<void>(0x0217AE5C, self);
}

VERIFY(0x021AB528, forward0217AE5CWhenByte0x1Set_021AB528);
