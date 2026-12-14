#include "paintsplash.h"

struct ArrayHolder0209B30C {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(ArrayHolder0209B30C, mData, 0x0);

static u32* elementAt_0209B30C(ArrayHolder0209B30C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0209B30C, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x0209B30C, elementAt_0209B30C);
