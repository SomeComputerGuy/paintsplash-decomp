#include "paintsplash.h"

struct Holder026FDB28 {
    u8 _pad0x28[0x28];
    be<u32> mCount0x28;
};

PAINTSPLASH_OFFSET(Holder026FDB28, mCount0x28, 0x28);

static u32 remainingCount026FDB28(Holder026FDB28* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026FDB28, u32, self, index);
    u32 count = self->mCount0x28, need = index + 2u;
    if (count - need > count) {
        return count - index;
    }
    return 2u;
}

VERIFY(0x026FDB28, remainingCount026FDB28);
