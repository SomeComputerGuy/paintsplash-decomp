#include "paintsplash.h"

struct Element021DA00C {
    u8 _pad0x30[0x30];
};

struct Object021DA00C {
    u8 _pad0x4[0x4];
    gptr<Element021DA00C> mBase0x4;
};

PAINTSPLASH_OFFSET(Object021DA00C, mBase0x4, 0x4);

static Element021DA00C* elementAtBasePlusIndexTimes48_021DA00C(Object021DA00C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021DA00C, Element021DA00C*, self, index);
    return gabi::at<Element021DA00C>(gabi::ea(self->mBase0x4.get()) + index * 0x30u);
}

VERIFY(0x021DA00C, elementAtBasePlusIndexTimes48_021DA00C);
