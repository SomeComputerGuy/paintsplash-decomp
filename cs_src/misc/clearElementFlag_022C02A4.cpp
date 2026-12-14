#include "paintsplash.h"

PAINTSPLASH_OPAQUE(ElementArray022C02A4);

struct Element022C02A4 {
    u8 _pad0x4C[0x4C];
    be<u8> mFlagByte0x4C;
};

PAINTSPLASH_OFFSET(Element022C02A4, mFlagByte0x4C, 0x4C);

static void clearElementFlag(ElementArray022C02A4* base, u32 index)
{
    PAINTSPLASH_FUNC(0x022C02A4, void, base, index);
    gabi::call<void>(0x022C0298, gabi::at<Element022C02A4>(gabi::ea(base) + 8u + index * 0x58u));
}

VERIFY(0x022C02A4, clearElementFlag);
