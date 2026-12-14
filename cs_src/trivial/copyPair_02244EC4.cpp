#include "paintsplash.h"

struct Pair02244EC4 {
    be<u64> mField0x0;
};

PAINTSPLASH_OFFSET(Pair02244EC4, mField0x0, 0x0);
PAINTSPLASH_SIZE(Pair02244EC4, 0x8);

static void copyPair_02244EC4(Pair02244EC4* self, Pair02244EC4* source)
{
    PAINTSPLASH_FUNC(0x02244EC4, void, self, source);
    self->mField0x0 = source->mField0x0.get();
}

VERIFY(0x02244EC4, copyPair_02244EC4);
