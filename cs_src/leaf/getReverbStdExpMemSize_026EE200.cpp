#include "paintsplash.h"

static u32 getReverbStdExpMemSize_026EE200(const u8* self)
{
    PAINTSPLASH_FUNC(0x026EE200, u32, self);
    u32 memSize = gabi::call<u32>(0xC0004DA0u, gabi::ea(self) + 0x48u);
    return (memSize + 0x8Bu) & ~31u;
}

VERIFY(0x026EE200, getReverbStdExpMemSize_026EE200);
