#include "paintsplash.h"

struct Local020A6D84 {
    be<u32> mField0x0;
    u8 _pad0x4[0x8];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Local020A6D84, mField0x0, 0);
PAINTSPLASH_OFFSET(Local020A6D84, mField0xC, 0xC);

static u32 prepareStackObject_020A6D84(void* self)
{
    PAINTSPLASH_FUNC(0x020A6D84, u32, self);
    gabi::Local<Local020A6D84> local;
    gabi::call<void>(0x020A6630, local.get());
    local->mField0x0 = 0u, local->mField0xC = (u32)local->mField0xC | 0x70000000u;
    return gabi::call<u32>(0x020A6680, self, local.get());
}

VERIFY(0x020A6D84, prepareStackObject_020A6D84);
