#include "paintsplash.h"

struct CopyBlock0246A6F4 {
    be<u32> mWords[12];
};

static void copy48BytesIfDistinct_0246A6F4(CopyBlock0246A6F4* source, CopyBlock0246A6F4* destination)
{
    PAINTSPLASH_FUNC(0x0246A6F4, void, source, destination);
    if (destination == nullptr) { return; }
    if (source == destination) { return; }
    for (u32 i = 0; i < 12; ++i) { destination->mWords[i] = source->mWords[i].get(); }
}

VERIFY(0x0246A6F4, copy48BytesIfDistinct_0246A6F4);
