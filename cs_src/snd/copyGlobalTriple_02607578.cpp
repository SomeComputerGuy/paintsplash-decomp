#include "paintsplash.h"
#include "g_globals.h"

struct TripleSrc02607578 {
    be<u32> mValues[3];
};

PAINTSPLASH_OFFSET(TripleSrc02607578, mValues, 0x0);

static void copyGlobalTriple_02607578(TripleSrc02607578* src)
{
    PAINTSPLASH_FUNC(0x02607578, void, src);
    if (g_100D2780.get() == 0) {
        g_100D2780 = 1u;
    }
    g_100D2A5C = src->mValues[0].get();
    gabi::store<u32>(0x100D2A5Cu + 4u, src->mValues[1].get());
    gabi::store<u32>(0x100D2A5Cu + 8u, src->mValues[2].get());
}

VERIFY(0x02607578, copyGlobalTriple_02607578);
