#include "paintsplash.h"
#include "Class_02337A7C.h"

static u32 getMaskPriority_02337A7C(Class_02337A7C* self)
{
    PAINTSPLASH_FUNC(0x02337A7C, u32, self);
    if ((self->mFlags0x8 & 1u) == 0) {
        return 0;
    }
    if ((self->mFlags0x24 & 1u) == 0) {
        return 1;
    }
    return 2;
}

VERIFY(0x02337A7C, getMaskPriority_02337A7C);
