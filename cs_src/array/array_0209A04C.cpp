#include "paintsplash.h"

struct U32ArrayHolder0209A04C {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(U32ArrayHolder0209A04C, mData, 0x0);

static u32* elementAt_0209A04C(U32ArrayHolder0209A04C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0209A04C, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x0209A04C, elementAt_0209A04C);
