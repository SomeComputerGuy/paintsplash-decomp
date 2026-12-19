#include "paintsplash.h"
#include "Class_020D2F24.h"

static u32* elementAt_020D2F24(Class_020D2F24* self, u32 index)
{
    PAINTSPLASH_FUNC(0x020D2F24, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x020D2F24, elementAt_020D2F24);
