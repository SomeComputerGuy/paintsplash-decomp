#include "paintsplash.h"

struct Block16_02661ED4 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_OFFSET(Block16_02661ED4, mField0x0C, 0x0C);

static void zero16OrAlloc02661ED4(Block16_02661ED4* self)
{
    PAINTSPLASH_FUNC(0x02661ED4, void, self);
    u32 ea = gabi::ea(self);
    if (ea == 0) {
        ea = gabi::call<u32>(0x02413DAC, 0x10u);
        if (ea == 0) {
            return;
        }
    }
    Block16_02661ED4* block = gabi::at<Block16_02661ED4>(ea);
    block->mField0x00 = 0; block->mField0x04 = 0; block->mField0x08 = 0; block->mField0x0C = 0;
}

VERIFY(0x02661ED4, zero16OrAlloc02661ED4);
