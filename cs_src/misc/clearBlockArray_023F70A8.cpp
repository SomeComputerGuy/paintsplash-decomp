#include "paintsplash.h"

struct BlockArray023F70A8 {
    be<u32> mBase;
    be<u32> mCount;
    be<u32> mField0x8;
    u8 _pad0xC[1];
    be<u8> mField0xD;
};

PAINTSPLASH_OFFSET(BlockArray023F70A8, mBase, 0x0);
PAINTSPLASH_OFFSET(BlockArray023F70A8, mCount, 0x4);
PAINTSPLASH_OFFSET(BlockArray023F70A8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(BlockArray023F70A8, mField0xD, 0xD);

static void clearBlockArray023F70A8(u32 self)
{
    PAINTSPLASH_FUNC(0x023F70A8, void, self);
    BlockArray023F70A8* array = gabi::at<BlockArray023F70A8>(self + 0x419934u);
    u32 index = 0, offset = 0;
    while (index < array->mCount.get()) {
        gabi::call<void>(0x0240A8F0, array->mBase.get() + offset);
        index++;
        offset += 0x380u;
    }
    gabi::call<void>(0x0274616C, array->mBase.get(), 0xFFFFFFFFu, 0x380u, 0x0240AA34u, 1u, 0u);
    array->mBase = 0, array->mCount = 0, array->mField0x8 = 0, array->mField0xD = 0;
}

VERIFY(0x023F70A8, clearBlockArray023F70A8);
