#include "paintsplash.h"

struct VectorEntrySource0226499C {
    be<f32> mValues[12];
};

struct VectorEntryOut0226499C {
    be<f32> mValues[3];
};

PAINTSPLASH_OFFSET(VectorEntrySource0226499C, mValues, 0x0);
PAINTSPLASH_OFFSET(VectorEntryOut0226499C, mValues, 0x0);

static u32 fetchVectorEntry_0226499C(u32 arg, VectorEntryOut0226499C* out, s32 id)
{
    PAINTSPLASH_FUNC(0x0226499C, u32, arg, out, id);
    if ((s32)gabi::ea(out) == 0) {
        return 0;
    }
    if (id < 0) {
        return 0;
    }
    u32 obj = gabi::call<u32>(0x0225A598, arg);
    u32 inner = gabi::at<be<u32>>(obj + 0x98)->get();
    VectorEntrySource0226499C* entry = gabi::call<VectorEntrySource0226499C*>(0x021C8BD8, inner, (u32)id);
    if ((s32)gabi::ea(entry) == 0) {
        return 0;
    }
    for (int i = 0; i < 3; i++) {
        out->mValues[i] = entry->mValues[3 + i * 4];
    }
    return 1;
}

VERIFY(0x0226499C, fetchVectorEntry_0226499C);
