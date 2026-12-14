#include "paintsplash.h"

struct U32ArrayHolder02099FD4 {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(U32ArrayHolder02099FD4, mData, 0x0);

static u32* elementAt_02099FD4(U32ArrayHolder02099FD4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02099FD4, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x02099FD4, elementAt_02099FD4);
