#include "paintsplash.h"

struct WordHolder021F6B70 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(WordHolder021F6B70, mField0x0, 0);

static u32 firstWordsDiffer_021F6B70(WordHolder021F6B70* first, WordHolder021F6B70* second)
{
    PAINTSPLASH_FUNC(0x021F6B70, u32, first, second);
    return first->mField0x0 != second->mField0x0 ? 1u : 0u;
}

VERIFY(0x021F6B70, firstWordsDiffer_021F6B70);
