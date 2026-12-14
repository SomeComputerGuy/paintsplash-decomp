#include "paintsplash.h"

struct Element0212C6A8 {
    u8 _pad0x342[0x342];
    be<u8> mField0x342;
};

PAINTSPLASH_OFFSET(Element0212C6A8, mField0x342, 0x342);

static void setElementByte0x342To1_0212C6A8(u8* base, u32 index)
{
    PAINTSPLASH_FUNC(0x0212C6A8, void, base, index);
    gabi::at<Element0212C6A8>(gabi::ea(base) + index * 0x330u)->mField0x342 = 1;
}

VERIFY(0x0212C6A8, setElementByte0x342To1_0212C6A8);
