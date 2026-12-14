#include "paintsplash.h"

struct Element026D0888 {
    u8 _pad0x4[0x4];
    be<u32> mOffset0x4;
};

PAINTSPLASH_OFFSET(Element026D0888, mOffset0x4, 0x4);

static Element026D0888* getElementAddress_026D0888(Element026D0888* self, s32 index)
{
    PAINTSPLASH_FUNC(0x026D0888, Element026D0888*, self, index);
    Element026D0888* result = nullptr;
    if (index <= 1) {
        u32 offset = ((u32)index << 3) & 0xFFFFFFF8u;
        Element026D0888* element = gabi::at<Element026D0888>(gabi::ea(self) + offset);
        result = gabi::at<Element026D0888>(gabi::ea(self) + (u32)element->mOffset0x4);
    }
    return result;
}

VERIFY(0x026D0888, getElementAddress_026D0888);
