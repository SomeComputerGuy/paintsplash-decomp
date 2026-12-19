#include "paintsplash.h"
#include "Class_02337A7C.h"

static u32 flagState0x20_02337BCC(Class_02337A7C* self)
{
    PAINTSPLASH_FUNC(0x02337BCC, u32, self);
    if ((self->mFlags0x8 & 0x20u) == 0)
        return 0;
    if ((self->mFlags0x24 & 0x20u) == 0)
        return 1;
    return 2;
}

VERIFY(0x02337BCC, flagState0x20_02337BCC);
