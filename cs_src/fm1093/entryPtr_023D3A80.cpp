#include "paintsplash.h"

struct Holder023D3A80 {
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Holder023D3A80, mBase, 0x0);

static Pair32 entryPtr023D3A80(Holder023D3A80* self, u32 index, u32 count)
{
    PAINTSPLASH_FUNC(0x023D3A80, Pair32, self, index, count);
    return {self->mBase + index * 12u, count - index};
}

VERIFY(0x023D3A80, entryPtr023D3A80);
