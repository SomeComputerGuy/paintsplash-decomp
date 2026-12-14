#include "paintsplash.h"

struct Element0xC0023C180C {
    u8 _pad0xC0[0xC0];
};

struct Object023C180C {
    gptr<Element0xC0023C180C> mBase0x0;
};

PAINTSPLASH_OFFSET(Object023C180C, mBase0x0, 0x0);

static Element0xC0023C180C* getElement0xC0_023C180C(Object023C180C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023C180C, Element0xC0023C180C*, self, index);
    return gabi::at<Element0xC0023C180C>(gabi::ea(self->mBase0x0.get()) + index * 0xC0u);
}

VERIFY(0x023C180C, getElement0xC0_023C180C);
