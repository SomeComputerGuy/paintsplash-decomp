#include "paintsplash.h"
#include "Class_0231B0D4.h"

static bool isAnyFlagByteSetCD4_0231B0D4(Class_0231B0D4* self)
{
    PAINTSPLASH_FUNC(0x0231B0D4, bool, self);
    if (self->mFirst0xCD4 != 0) return true;
    return self->mSecond0xCD5 != 0;
}

VERIFY(0x0231B0D4, isAnyFlagByteSetCD4_0231B0D4);
