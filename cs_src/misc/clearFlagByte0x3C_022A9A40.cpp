#include "paintsplash.h"
#include "Class_022A9200.h"

static void clearFlagByte0x3C_022A9A40(Class_022A9200* self)
{
    PAINTSPLASH_FUNC(0x022A9A40, void, self);
    self->mFlagByte0x3C = 0;
}

VERIFY(0x022A9A40, clearFlagByte0x3C_022A9A40);
