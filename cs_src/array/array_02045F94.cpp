#include "paintsplash.h"

struct U32ArrayHolder02045F94 {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(U32ArrayHolder02045F94, mData, 0x0);

static u32* elementAt_02045F94(U32ArrayHolder02045F94* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02045F94, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x02045F94, elementAt_02045F94);
