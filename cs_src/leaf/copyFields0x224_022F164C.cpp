#include "paintsplash.h"

struct Dest022F164C {
    be<u32> mValues[3];
};

struct Source022F164C {
    u8 _pad0x224[0x224];
    be<u32> mValues[3];
};

PAINTSPLASH_OFFSET(Source022F164C, mValues, 0x224);

static void copyFields0x224_022F164C(Dest022F164C* out, Source022F164C* src)
{
    PAINTSPLASH_FUNC(0x022F164C, void, out, src);
    for (u32 i = 0; i < 3u; ++i) out->mValues[i] = src->mValues[i];
}

VERIFY(0x022F164C, copyFields0x224_022F164C);
