#include "paintsplash.h"

struct U32ArrayHolder02045A7C {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(U32ArrayHolder02045A7C, mData, 0x0);

static u32* elementAt_02045A7C(U32ArrayHolder02045A7C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02045A7C, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x02045A7C, elementAt_02045A7C);
