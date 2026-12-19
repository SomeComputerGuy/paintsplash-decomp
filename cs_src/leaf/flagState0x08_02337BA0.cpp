#include "paintsplash.h"
#include "Class_02337A7C.h"

static u32 flagState0x08_02337BA0(Class_02337A7C* self)
{
    PAINTSPLASH_FUNC(0x02337BA0, u32, self);
    if ((self->mFlags0x04 & 0x08u) == 0)
        return 0;
    if ((self->mFlags0x24 & 0x08u) == 0)
        return 1;
    return 2;
}

VERIFY(0x02337BA0, flagState0x08_02337BA0);
