#include "paintsplash.h"

struct Object02673E60 {
    be<u32> mField0x0;
    u8 _pad0x4[0x18];
    be<u8> mByte0x1C;
    be<u8> mByte0x1D;
};

PAINTSPLASH_OFFSET(Object02673E60, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02673E60, mByte0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02673E60, mByte0x1D, 0x1D);

static u32 clearBytes0x1CAnd0x1DCall0263FF98_02673E60(Object02673E60* self)
{
    PAINTSPLASH_FUNC(0x02673E60, u32, self);
    self->mByte0x1C = 0;
    u32 result = gabi::call<u32>(0x0263FF98, self->mField0x0.get(), 0u, 4u);
    self->mByte0x1D = 0;
    return result;
}

VERIFY(0x02673E60, clearBytes0x1CAnd0x1DCall0263FF98_02673E60);
