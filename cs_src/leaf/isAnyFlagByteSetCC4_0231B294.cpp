#include "paintsplash.h"
#include "Class_0231B294.h"

static bool isAnyFlagByteSetCC4_0231B294(Class_0231B294* self)
{
    PAINTSPLASH_FUNC(0x0231B294, bool, self);
    if (self->mFirst0xCC4 != 0) return true;
    return self->mSecond0xCC5 != 0;
}

VERIFY(0x0231B294, isAnyFlagByteSetCC4_0231B294);
