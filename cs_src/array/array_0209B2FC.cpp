#include "paintsplash.h"

struct Elem24_0209B2FC {
    u8 _pad0x18[0x18];
};

struct ElemArrayHolder0209B2FC {
    be<u32> mData;
};

PAINTSPLASH_OFFSET(ElemArrayHolder0209B2FC, mData, 0x0);

static Elem24_0209B2FC* elementAt_0209B2FC(ElemArrayHolder0209B2FC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0209B2FC, Elem24_0209B2FC*, self, index);
    return gabi::at<Elem24_0209B2FC>(self->mData + index * 0x18u);
}

VERIFY(0x0209B2FC, elementAt_0209B2FC);
