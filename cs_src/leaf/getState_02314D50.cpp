#include "paintsplash.h"

struct Object02314D50 {
    u8 _pad0x1024[0x1024];
    be<u8> mField0x1024;
};

PAINTSPLASH_OFFSET(Object02314D50, mField0x1024, 0x1024);

static u32 getState_02314D50(Object02314D50* self, s32 mode)
{
    PAINTSPLASH_FUNC(0x02314D50, u32, self, mode);
    if (mode == 0) return static_cast<u32>(self->mField0x1024);
    if (static_cast<u32>(self->mField0x1024) != 0u) return 1u;
    return gabi::call<s32>(0x02313D94, reinterpret_cast<u8*>(self) + 0x101Eu) != 0 ? 1u : 0u;
}

VERIFY(0x02314D50, getState_02314D50);
