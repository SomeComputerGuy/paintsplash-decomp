#include "paintsplash.h"

struct Holder026489B8 {
    be<u32> mBase0x0;
};

static u32 getBasePlusIndexTimes20_026489B8(Holder026489B8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026489B8, u32, self, index);
    return self->mBase0x0.get() + index * 20u;
}

VERIFY(0x026489B8, getBasePlusIndexTimes20_026489B8);
