#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Sub02693A74);

struct Object02693A74 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    Sub02693A74 mSub0x10;
    u8 _pad0xB0[0xB0 - 0x10 - 1];
    be<u32> mField0xB0;
};

PAINTSPLASH_OFFSET(Object02693A74, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02693A74, mSub0x10, 0x10);
PAINTSPLASH_OFFSET(Object02693A74, mField0xB0, 0xB0);

static void copyFieldsAtOffsets_02693A74(Object02693A74* dst, Object02693A74* src)
{
    PAINTSPLASH_FUNC(0x02693A74, void, dst, src);
    gabi::call<void>(0x026816DC, &dst->mSub0x10, &src->mSub0x10, 0x8Cu);
    dst->mField0xB0 = src->mField0xB0.get(), dst->mField0xC = src->mField0xC.get();
}

VERIFY(0x02693A74, copyFieldsAtOffsets_02693A74);
