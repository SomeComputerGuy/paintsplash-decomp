#include "paintsplash.h"

struct TripleHolder0239FBBC {
    u8 _pad0x0[0x1C4];
    be<u32> mValues[3];
};

PAINTSPLASH_OFFSET(TripleHolder0239FBBC, mValues, 0x1C4);

static u32 containsValueInTriple_0239FBBC(TripleHolder0239FBBC* self, u32 target)
{
    PAINTSPLASH_FUNC(0x0239FBBC, u32, self, target);
    for (int i = 0; i < 3; i++) {
        u32 value = self->mValues[i].get();
        if (value != 0 && value == target) return 1;
    }
    return 0;
}

VERIFY(0x0239FBBC, containsValueInTriple_0239FBBC);
