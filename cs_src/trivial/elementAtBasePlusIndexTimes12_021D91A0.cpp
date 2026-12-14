#include "paintsplash.h"

struct Element021D91A0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Object021D91A0 {
    gptr<Element021D91A0> mBase0x0;
};

static Element021D91A0* elementAtBasePlusIndexTimes12_021D91A0(Object021D91A0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x021D91A0, Element021D91A0*, self, index);
    return gabi::at<Element021D91A0>(gabi::ea(self->mBase0x0.get()) + index * 12u);
}

VERIFY(0x021D91A0, elementAtBasePlusIndexTimes12_021D91A0);
