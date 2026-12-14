#include "paintsplash.h"

struct ArrayHolder020D3F48 {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(ArrayHolder020D3F48, mData, 0x0);

static u32* elementAt_020D3F48(ArrayHolder020D3F48* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020D3F48, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x020D3F48, elementAt_020D3F48);
