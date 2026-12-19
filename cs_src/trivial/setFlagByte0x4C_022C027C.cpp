#include "paintsplash.h"
#include "Class_022C027C.h"

static void setFlagByte0x4C_022C027C(Class_022C027C* self)
{
    PAINTSPLASH_FUNC(0x022C027C, void, self);
    self->mFlagByte0x4C = 1;
}

VERIFY(0x022C027C, setFlagByte0x4C_022C027C);
