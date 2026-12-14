#include "paintsplash.h"

PAINTSPLASH_OPAQUE(ElementArray022C02BC);

struct Element022C02BC {
    u8 _pad0x4C[0x4C];
    be<u8> mFlagByte0x4C;
};

PAINTSPLASH_OFFSET(Element022C02BC, mFlagByte0x4C, 0x4C);

static u8 getElementFlag(ElementArray022C02BC* base, u32 index)
{
    PAINTSPLASH_FUNC(0x022C02BC, u8, base, index);
    return gabi::call<u8>(0x022C02B4, gabi::at<Element022C02BC>(gabi::ea(base) + 8u + index * 0x58u));
}

VERIFY(0x022C02BC, getElementFlag);
