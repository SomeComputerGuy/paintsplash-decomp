#include "paintsplash.h"

struct Arena_026D5704 {
    u8 _pad8[8];
    be<u32> beginAddr;
    be<u32> endAddr;
    be<u32> cursorAddr;
};

PAINTSPLASH_OFFSET(Arena_026D5704, beginAddr, 8);
PAINTSPLASH_OFFSET(Arena_026D5704, endAddr, 0xC);
PAINTSPLASH_OFFSET(Arena_026D5704, cursorAddr, 0x10);

static u32 initializeArena_026D5704(Arena_026D5704* self, u8* storage, u32 size)
{
    PAINTSPLASH_FUNC(0x026D5704, u32, self, storage, size);
    u32 storageAddr = gabi::ea(storage);
    u32 beginAddr = (storageAddr + 63) & ~63u, endAddr = storageAddr + size;
    if (beginAddr > endAddr) {
        return 0;
    }
    self->beginAddr = beginAddr, self->cursorAddr = beginAddr, self->endAddr = endAddr;
    return 1;
}

VERIFY(0x026D5704, initializeArena_026D5704);
