#include "paintsplash.h"
#include "Class_0231F5A4.h"

static bool isAnyFlagByteSetC96_0231F5A4(Class_0231F5A4* self)
{
    PAINTSPLASH_FUNC(0x0231F5A4, bool, self);
    if (self->mFirst0xC96 != 0) return true;
    return self->mSecond0xC97 != 0;
}

VERIFY(0x0231F5A4, isAnyFlagByteSetC96_0231F5A4);
