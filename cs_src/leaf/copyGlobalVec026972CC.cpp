#include "paintsplash.h"

struct SrcVec026972CC {
    be<f32> mValues[4];
};

struct DstVec026972CC {
    be<f32> mValues[4];
};

PAINTSPLASH_SIZE(SrcVec026972CC, 0x10);
PAINTSPLASH_SIZE(DstVec026972CC, 0x10);

static void copyGlobalVec026972CC()
{
    PAINTSPLASH_FUNC(0x026972CC, void);
    SrcVec026972CC* source = gabi::at<SrcVec026972CC>(0x1009D354u);
    DstVec026972CC* dest = gabi::at<DstVec026972CC>(0x10169640u);
    for (u32 i = 0; i < 4u; ++i) {
        dest->mValues[i] = source->mValues[i].get();
    }
}

VERIFY(0x026972CC, copyGlobalVec026972CC);
