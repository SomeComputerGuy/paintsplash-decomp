#include "paintsplash.h"

struct Owner021C7428 {
    u8 _pad0x98[0x98];
    be<u32> mField0x98;
};

PAINTSPLASH_OFFSET(Owner021C7428, mField0x98, 0x98);

static u32 resolveFieldValue_021C7428(Owner021C7428* self)
{
    PAINTSPLASH_FUNC(0x021C7428, u32, self);
    u32 resolved = gabi::call<u32>(0x021C7320, self);
    if (resolved != 0u) {
        u32 field = self->mField0x98;
        if (field != 0u) {
            return gabi::call<u32>(0x021C8A00, field);
        }
    }
    return 1u;
}

VERIFY(0x021C7428, resolveFieldValue_021C7428);
