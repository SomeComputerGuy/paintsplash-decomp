#include "paintsplash.h"

struct U32ArrayHolder02099874 {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(U32ArrayHolder02099874, mData, 0x0);

static u32* elementAt_02099874(U32ArrayHolder02099874* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02099874, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x02099874, elementAt_02099874);
