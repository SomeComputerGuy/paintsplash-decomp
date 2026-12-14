#include "paintsplash.h"

static u32 getDelayExpMemSize_026ED554(const u8* self)
{
    PAINTSPLASH_FUNC(0x026ED554, u32, self);
    u32 memSize = gabi::call<u32>(0xC0004D38u, gabi::ea(self) + 0x34u);
    return (memSize + 0x8Bu) & ~31u;
}

VERIFY(0x026ED554, getDelayExpMemSize_026ED554);
