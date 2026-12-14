#include "paintsplash.h"

struct U32ArrayHolder02045D08 {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(U32ArrayHolder02045D08, mData, 0x0);

static u32* elementAt_02045D08(U32ArrayHolder02045D08* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02045D08, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x02045D08, elementAt_02045D08);
