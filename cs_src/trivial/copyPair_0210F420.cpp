#include "paintsplash.h"

struct Pair0210F420 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Pair0210F420, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Pair0210F420, mField0x4, 0x4);

static void copyPair_0210F420(Pair0210F420* self, Pair0210F420* source)
{
    PAINTSPLASH_FUNC(0x0210F420, void, self, source);
    self->mField0x0 = source->mField0x0.get();
    self->mField0x4 = source->mField0x4.get();
}

VERIFY(0x0210F420, copyPair_0210F420);
