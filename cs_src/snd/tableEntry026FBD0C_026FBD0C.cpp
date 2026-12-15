#include "paintsplash.h"

struct CountedBase026FBD0C {
    be<u32> mCount;
};

PAINTSPLASH_OFFSET(CountedBase026FBD0C, mCount, 0x0);

static u32 tableEntry026FBD0C(CountedBase026FBD0C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026FBD0C, u32, self, index);
    if (index >= self->mCount) {
        return 0;
    }
    u32 entry = gabi::load<u32>(gabi::ea(self) + ((index << 3) & 0xFFFFFFF8u) + 8u);
    return gabi::ea(self) + entry;
}

VERIFY(0x026FBD0C, tableEntry026FBD0C);
