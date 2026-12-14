#include "paintsplash.h"

struct U32ArrayHolder0209A034 {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(U32ArrayHolder0209A034, mData, 0x0);

static u32* elementAt_0209A034(U32ArrayHolder0209A034* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0209A034, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x0209A034, elementAt_0209A034);
