#include "paintsplash.h"
#include "Class_026FE4F8.h"

static u32 remainingCount026FDB28(Class_026FE4F8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026FDB28, u32, self, index);
    u32 count = self->mCount0x28, need = index + 2u;
    if (count - need > count) {
        return count - index;
    }
    return 2u;
}

VERIFY(0x026FDB28, remainingCount026FDB28);
