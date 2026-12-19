#include "paintsplash.h"
#include "Class_0270B028.h"

static void freeHeldBlock0270B028(Class_0270B028* self)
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
