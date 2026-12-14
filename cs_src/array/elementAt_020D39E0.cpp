#include "paintsplash.h"

struct ArrayHolder020D39E0 {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(ArrayHolder020D39E0, mData, 0x0);

static u32* elementAt_020D39E0(ArrayHolder020D39E0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020D39E0, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x020D39E0, elementAt_020D39E0);
