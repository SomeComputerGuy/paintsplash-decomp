#include "paintsplash.h"
#include "Class_10020A20.h"

static void forward0217AE5CWhenByte0x1Set_021A58F4(Class_10020A20* self)
{
    PAINTSPLASH_FUNC(0x021A58F4, void, self);
    if (self->field_0x1 == 0) {
        return;
    }
    gabi::call<void>(0x0217AE5C, self);
}

VERIFY(0x021A58F4, forward0217AE5CWhenByte0x1Set_021A58F4);
