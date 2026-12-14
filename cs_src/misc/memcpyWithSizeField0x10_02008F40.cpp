#include "paintsplash.h"

struct Obj02008F40 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Obj02008F40, mField0x10, 0x10);

static u8* memcpyWithSizeField0x10_02008F40(Obj02008F40* self, u8* dst, u8* src)
{
    PAINTSPLASH_FUNC(0x02008F40, u8*, self, dst, src);
    return gabi::call<u8*>(0xC0004888, dst, src, (u32)self->mField0x10);
}

VERIFY(0x02008F40, memcpyWithSizeField0x10_02008F40);
