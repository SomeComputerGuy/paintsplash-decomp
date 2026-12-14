#include "paintsplash.h"

struct Element0212C6D0 {
    u8 _pad0x343[0x343];
    be<u8> mField0x343;
};

PAINTSPLASH_OFFSET(Element0212C6D0, mField0x343, 0x343);

static void setElementByte0x343To1_0212C6D0(u8* base, u32 index)
{
    PAINTSPLASH_FUNC(0x0212C6D0, void, base, index);
    gabi::at<Element0212C6D0>(gabi::ea(base) + index * 0x330u)->mField0x343 = 1;
}

VERIFY(0x0212C6D0, setElementByte0x343To1_0212C6D0);
