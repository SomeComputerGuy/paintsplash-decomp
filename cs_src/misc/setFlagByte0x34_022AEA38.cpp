#include "paintsplash.h"
#include "Class_022AEA44.h"

static void setFlagByte0x34_022AEA38(Class_022AEA44* self)
{
    PAINTSPLASH_FUNC(0x022AEA38, void, self);
    self->mFlagByte0x34 = 1;
}

VERIFY(0x022AEA38, setFlagByte0x34_022AEA38);
