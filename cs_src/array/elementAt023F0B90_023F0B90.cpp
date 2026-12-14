#include "paintsplash.h"

struct ArrayHolder023F0B90 {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(ArrayHolder023F0B90, mData, 0x0);

static u32* elementAt023F0B90_023F0B90(ArrayHolder023F0B90* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023F0B90, u32*, self, index);
    return gabi::at<u32>(self->mData + index * 0x24);
}

VERIFY(0x023F0B90, elementAt023F0B90_023F0B90);
