#include "paintsplash.h"
#include "Class_022AEA44.h"

static void clearFlagByte0x34_022AEC48(Class_022AEA44* self)
{
    PAINTSPLASH_FUNC(0x022AEC48, void, self);
    self->mFlagByte0x34 = 0;
}

VERIFY(0x022AEC48, clearFlagByte0x34_022AEC48);
