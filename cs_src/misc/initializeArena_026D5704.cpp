#include "paintsplash.h"
#include "Class_026D5704.h"

static u32 initializeArena_026D5704(Class_026D5704* self, u8* storage, u32 size)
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
