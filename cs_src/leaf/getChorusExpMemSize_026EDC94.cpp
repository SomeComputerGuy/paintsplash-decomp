#include "paintsplash.h"

static u32 getChorusExpMemSize_026EDC94(const u8* self)
{
    PAINTSPLASH_FUNC(0x026EDC94, u32, self);
    u32 memSize = gabi::call<u32>(0xC0004D10u, gabi::ea(self) + 0x34u);
    return (memSize + 0x8Bu) & ~31u;
}

VERIFY(0x026EDC94, getChorusExpMemSize_026EDC94);
