#include "paintsplash.h"

struct Element02389F38 {
    u8 _opaque[0x4C];
};

struct Pool02389F38 {
    u8 _pad0x58[0x58];
    be<u32> mDataOffset0x58;
};

struct Holder02389F38 {
    u8 _pad0x04[0x04];
    gptr<Pool02389F38> mField0x04;
};

PAINTSPLASH_SIZE(Element02389F38, 0x4C);
PAINTSPLASH_OFFSET(Pool02389F38, mDataOffset0x58, 0x58);
PAINTSPLASH_OFFSET(Holder02389F38, mField0x04, 0x04);

static Element02389F38* elementAt_02389F38(Holder02389F38* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02389F38, Element02389F38*, self, index);
    Pool02389F38* pool = self->mField0x04;
    u32 offset = pool->mDataOffset0x58;
    u32 base = offset != 0 ? gabi::ea(pool) + 0x58 + offset : 0;
    return gabi::at<Element02389F38>(base + index * 0x4C);
}

VERIFY(0x02389F38, elementAt_02389F38);
