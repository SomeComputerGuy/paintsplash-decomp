#include "paintsplash.h"

struct Element02391D34 {
    u8 _opaque[0x4C];
};

struct Pool02391D34 {
    u8 _pad0x58[0x58];
    be<u32> mDataOffset0x58;
};

struct Holder02391D34 {
    u8 _pad0x04[0x04];
    gptr<Pool02391D34> mField0x04;
};

PAINTSPLASH_SIZE(Element02391D34, 0x4C);
PAINTSPLASH_OFFSET(Pool02391D34, mDataOffset0x58, 0x58);
PAINTSPLASH_OFFSET(Holder02391D34, mField0x04, 0x04);

static Element02391D34* elementAt_02391D34(Holder02391D34* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02391D34, Element02391D34*, self, index);
    Pool02391D34* pool = self->mField0x04;
    u32 offset = pool->mDataOffset0x58;
    u32 base = offset != 0 ? gabi::ea(pool) + 0x58 + offset : 0;
    return gabi::at<Element02391D34>(base + index * 0x4C);
}

VERIFY(0x02391D34, elementAt_02391D34);
