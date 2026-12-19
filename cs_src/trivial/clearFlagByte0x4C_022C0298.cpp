#include "paintsplash.h"
#include "Class_022C0298.h"

static void clearFlagByte0x4C_022C0298(Class_022C0298* self)
{
    PAINTSPLASH_FUNC(0x022C0298, void, self);
    self->mFlagByte0x4C = 0;
}

VERIFY(0x022C0298, clearFlagByte0x4C_022C0298);
