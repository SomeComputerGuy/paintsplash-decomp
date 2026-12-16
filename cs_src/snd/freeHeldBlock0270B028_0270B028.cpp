#include "paintsplash.h"

struct HeldBlock0270B028 {
    be<u32> mBlock;
    u8 _pad0x5[0x5 - 0x4];
    be<u8> mFlag0x5;
    u8 _pad0x2C[0x2C - 0x6];
    be<u32> mAllocator0x2C;
};

PAINTSPLASH_OFFSET(HeldBlock0270B028, mFlag0x5, 0x5);
PAINTSPLASH_OFFSET(HeldBlock0270B028, mAllocator0x2C, 0x2C);

static void freeHeldBlock0270B028(HeldBlock0270B028* self)
{
    PAINTSPLASH_FUNC(0x0270B028, void, self);
    if (self == nullptr) {
        return;
    }
    u32 block = self->mBlock;
    if (block == 0) {
        return;
    }
    if (self->mFlag0x5 == 0) {
        return;
    }
    u32 allocator = self->mAllocator0x2C;
    gabi::call<void>(0xC0004558u, allocator, block);
}

VERIFY(0x0270B028, freeHeldBlock0270B028);
