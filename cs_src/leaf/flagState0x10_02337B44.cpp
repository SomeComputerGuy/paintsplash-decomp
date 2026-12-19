#include "paintsplash.h"
#include "Class_02337A7C.h"

static u32 flagState0x10_02337B44(Class_02337A7C* self)
{
    PAINTSPLASH_FUNC(0x02337B44, u32, self);
    if ((self->mFlags0x04 & 0x10u) == 0)
        return 0;
    if ((self->mFlags0x24 & 0x10u) == 0)
        return 1;
    return 2;
}

VERIFY(0x02337B44, flagState0x10_02337B44);
