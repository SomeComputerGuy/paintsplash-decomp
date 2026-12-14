#include "paintsplash.h"

PAINTSPLASH_OPAQUE(ElementArray022C0288);

struct Element022C0288 {
    u8 _pad0x4C[0x4C];
    be<u8> mFlagByte0x4C;
};

PAINTSPLASH_OFFSET(Element022C0288, mFlagByte0x4C, 0x4C);

static void setElementFlag(ElementArray022C0288* base, u32 index)
{
    PAINTSPLASH_FUNC(0x022C0288, void, base, index);
    gabi::call<void>(0x022C027C, gabi::at<Element022C0288>(gabi::ea(base) + 8u + index * 0x58u));
}

VERIFY(0x022C0288, setElementFlag);
