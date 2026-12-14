#include "paintsplash.h"

struct Element0212C6BC {
    u8 _pad0x342[0x342];
    be<u8> mField0x342;
};

PAINTSPLASH_OFFSET(Element0212C6BC, mField0x342, 0x342);

static void clearElementByte0x342_0212C6BC(u8* base, u32 index)
{
    PAINTSPLASH_FUNC(0x0212C6BC, void, base, index);
    gabi::at<Element0212C6BC>(gabi::ea(base) + index * 0x330u)->mField0x342 = 0;
}

VERIFY(0x0212C6BC, clearElementByte0x342_0212C6BC);
