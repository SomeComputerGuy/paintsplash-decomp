#include "paintsplash.h"

struct ArrayHolder020D3564 {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(ArrayHolder020D3564, mData, 0x0);

static u32* elementAt_020D3564(ArrayHolder020D3564* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020D3564, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x020D3564, elementAt_020D3564);
