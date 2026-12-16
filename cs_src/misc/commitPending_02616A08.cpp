#include "paintsplash.h"

struct Object02616A08 {
    u8 _pad0x14[0x14];
    be<u8> mDirty0x14;
    u8 _pad0x15[3];
    be<u32> mIndex0x18;
    u8 _pad0x1C[4];
    be<u32> mDest0x20;
    u8 _pad0x24[0x188];
    be<u32> mStride0x1AC;
};

PAINTSPLASH_OFFSET(Object02616A08, mDirty0x14, 0x14);
PAINTSPLASH_OFFSET(Object02616A08, mIndex0x18, 0x18);
PAINTSPLASH_OFFSET(Object02616A08, mDest0x20, 0x20);
PAINTSPLASH_OFFSET(Object02616A08, mStride0x1AC, 0x1AC);

static u32 commitPending_02616A08(u32 self)
{
    PAINTSPLASH_FUNC(0x02616A08, u32, self);
    Object02616A08* object = gabi::at<Object02616A08>(self);
    if (object->mDirty0x14 == 0u)
        return self;
    u32 newIndex = (u32)object->mIndex0x18 ^ 1u;
    u32 dest = (object->mIndex0x18 = newIndex, (u32)object->mDest0x20 + (u32)object->mStride0x1AC * newIndex);
    for (u32 i = 0; i < 0x62u; ++i)
        gabi::store<u32>(dest + i * 4u, __builtin_bswap32(gabi::load<u32>(self + 0x24u + i * 4u)));
    return gabi::call<u32>(0x0269A234, self, (object->mDirty0x14 = 0u, (u32)object->mIndex0x18));
}

VERIFY(0x02616A08, commitPending_02616A08);
