#include "paintsplash.h"

struct Holder02358500 {
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Holder02358500, mBase, 0x0);

static u32 call02353D90WithIndexedBase_02358500(Holder02358500* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02358500, u32, self, index);
    u32 offset = ((index << 8) | (index >> 24)) & 0xFFFFFF00u;
    return gabi::call<u32>(0x02353D90, self->mBase + offset);
}

VERIFY(0x02358500, call02353D90WithIndexedBase_02358500);
