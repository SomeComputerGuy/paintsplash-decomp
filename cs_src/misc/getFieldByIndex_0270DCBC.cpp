#include "paintsplash.h"

struct Object0270DCBC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object0270DCBC, mField0x8, 0x8);

static u32 getFieldByIndex_0270DCBC(Object0270DCBC* self, s32 index)
{
    PAINTSPLASH_FUNC(0x0270DCBC, u32, self, index);
    if (index == 1) {
        return self->mField0x0;
    }
    if (index == 2) {
        return self->mField0x4;
    }
    if (index == 3) {
        return self->mField0x8;
    }
    return 0u;
}

VERIFY(0x0270DCBC, getFieldByIndex_0270DCBC);
