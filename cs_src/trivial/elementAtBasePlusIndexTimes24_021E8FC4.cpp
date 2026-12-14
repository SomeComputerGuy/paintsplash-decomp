#include "paintsplash.h"

struct Element021E8FC4 {
    u8 _pad0x18[0x18];
};

struct Object021E8FC4 {
    u8 _pad0x1C4[0x1C4];
    gptr<Element021E8FC4> mBase0x1C4;
};

PAINTSPLASH_OFFSET(Object021E8FC4, mBase0x1C4, 0x1C4);

static Element021E8FC4* elementAtBasePlusIndexTimes24_021E8FC4(Object021E8FC4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021E8FC4, Element021E8FC4*, self, index);
    return gabi::at<Element021E8FC4>(gabi::ea(self->mBase0x1C4.get()) + index * 0x18u);
}

VERIFY(0x021E8FC4, elementAtBasePlusIndexTimes24_021E8FC4);
