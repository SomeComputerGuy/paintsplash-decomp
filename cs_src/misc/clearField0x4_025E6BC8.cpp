#include "paintsplash.h"
#include "Class_025EA07C.h"

static void clearField0x4_025E6BC8(Class_025EA07C* self)
{
    PAINTSPLASH_FUNC(0x025E6BC8, void, self);
    self->mActive0x04 = 0;
}

VERIFY(0x025E6BC8, clearField0x4_025E6BC8);
