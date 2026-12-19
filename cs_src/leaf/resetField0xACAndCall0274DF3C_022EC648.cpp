#include "paintsplash.h"
#include "Class_10034514.h"

static void resetField0xACAndCall0274DF3C_022EC648(Class_10034514* self)
{
    PAINTSPLASH_FUNC(0x022EC648, void, self);
    gabi::call<void>(0x0274DF3C, (self->field_0xAC = 0, (u32)self->field_0xB0), 0x6F9u);
}

VERIFY(0x022EC648, resetField0xACAndCall0274DF3C_022EC648);
