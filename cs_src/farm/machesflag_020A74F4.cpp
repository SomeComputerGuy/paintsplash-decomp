#include "paintsplash.h"

struct Obj020A74F4 {
    u8 _pad0x00[0x0C];
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Obj020A74F4, mField0x0C, 0x0C);

static u32 matchesFlag020A74F4(Obj020A74F4* self, Obj020A74F4* other)
{
    PAINTSPLASH_FUNC(0x020A74F4, u32, self, other);
    if (gabi::call<u32>(0x020A7408, self, other) == 0) {
        return 0;
    }
    u32 combined = self->mField0x0C.get() ^ other->mField0x0C.get();
    return (combined >> 31) == 0 ? 1u : 0u;
}

VERIFY(0x020A74F4, matchesFlag020A74F4);
