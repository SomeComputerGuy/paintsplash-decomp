#include "paintsplash.h"

struct Element0xE4023C182C {
    u8 _pad0xE4[0xE4];
};

struct Object023C182C {
    u8 _pad0x4[0x4];
    gptr<Element0xE4023C182C> mBase0x4;
};

PAINTSPLASH_OFFSET(Object023C182C, mBase0x4, 0x4);

static Element0xE4023C182C* getElement0xE4_023C182C(Object023C182C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023C182C, Element0xE4023C182C*, self, index);
    return gabi::at<Element0xE4023C182C>(gabi::ea(self->mBase0x4.get()) + index * 0xE4u);
}

VERIFY(0x023C182C, getElement0xE4_023C182C);
