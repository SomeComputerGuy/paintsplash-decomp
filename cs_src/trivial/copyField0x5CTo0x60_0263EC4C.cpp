#include "paintsplash.h"
#include "Class_0263CFA8.h"

static void copyField0x5CTo0x60_0263EC4C(Class_0263CFA8* self)
{
    PAINTSPLASH_FUNC(0x0263EC4C, void, self);
    self->mCopied = self->mSource;
}

VERIFY(0x0263EC4C, copyField0x5CTo0x60_0263EC4C);
