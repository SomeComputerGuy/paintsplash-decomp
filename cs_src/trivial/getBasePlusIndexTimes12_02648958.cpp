#include "paintsplash.h"

struct Holder02648958 {
    be<u32> mBase0x0;
};

static u32 getBasePlusIndexTimes12_02648958(Holder02648958* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02648958, u32, self, index);
    return self->mBase0x0.get() + index * 12u;
}

VERIFY(0x02648958, getBasePlusIndexTimes12_02648958);
