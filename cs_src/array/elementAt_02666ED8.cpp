#include "paintsplash.h"

struct Holder02666ED8 {
    u8 _pad0x4[0x4];
    be<u32> mData;
};

PAINTSPLASH_OFFSET(Holder02666ED8, mData, 0x4);

static u32* elementAt_02666ED8(Holder02666ED8* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02666ED8, u32*, self, index);
    return gabi::at<u32>(self->mData + (index << 2));
}

VERIFY(0x02666ED8, elementAt_02666ED8);
