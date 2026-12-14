#include "paintsplash.h"

struct Element0265E8B4 {
    u8 _pad0xC[0xC];
};

struct Holder0265E8B4 {
    u8 _pad0x4[0x4];
    be<u32> mData;
};

PAINTSPLASH_OFFSET(Holder0265E8B4, mData, 0x4);

static Element0265E8B4* elementAt_0265E8B4(Holder0265E8B4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0265E8B4, Element0265E8B4*, self, index);
    return gabi::at<Element0265E8B4>(self->mData + index * 12u);
}

VERIFY(0x0265E8B4, elementAt_0265E8B4);
