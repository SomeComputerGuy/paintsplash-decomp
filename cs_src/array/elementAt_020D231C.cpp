#include "paintsplash.h"

struct ArrayHolder020D231C {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(ArrayHolder020D231C, mData, 0x0);

static u32* elementAt_020D231C(ArrayHolder020D231C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020D231C, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x020D231C, elementAt_020D231C);
