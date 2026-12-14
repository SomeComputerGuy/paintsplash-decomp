#include "paintsplash.h"

struct Element0212C6E4 {
    u8 _pad0x343[0x343];
    be<u8> mField0x343;
};

PAINTSPLASH_OFFSET(Element0212C6E4, mField0x343, 0x343);

static void clearElementByte0x343_0212C6E4(u8* base, u32 index)
{
    PAINTSPLASH_FUNC(0x0212C6E4, void, base, index);
    gabi::at<Element0212C6E4>(gabi::ea(base) + index * 0x330u)->mField0x343 = 0;
}

VERIFY(0x0212C6E4, clearElementByte0x343_0212C6E4);
