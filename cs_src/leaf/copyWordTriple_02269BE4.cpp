#include "paintsplash.h"

struct WordTripleSource02269BE4 {
    u8 _pad0x288[0x288];
    be<u32> mValues[3];
};

PAINTSPLASH_OFFSET(WordTripleSource02269BE4, mValues, 0x288);

static void copyWordTriple_02269BE4(u32 destination, WordTripleSource02269BE4* source)
{
    PAINTSPLASH_FUNC(0x02269BE4, void, destination, source);
    u32 cursor = destination;
    gabi::store<u32>(cursor, source->mValues[0].get());
    cursor += 4u;
    gabi::store<u32>(cursor, source->mValues[1].get());
    cursor += 4u;
    gabi::store<u32>(cursor, source->mValues[2].get());
}

VERIFY(0x02269BE4, copyWordTriple_02269BE4);
