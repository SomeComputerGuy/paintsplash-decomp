#include "paintsplash.h"

struct Self0231C038 {
    u8 _pad0x510[0x510];
    be<s32> mField0x510;
    u8 _pad0x514[0xC5C - 0x514];
    be<u32> mField0xC5C;
};

PAINTSPLASH_OFFSET(Self0231C038, mField0x510, 0x510);
PAINTSPLASH_OFFSET(Self0231C038, mField0xC5C, 0xC5C);

static u32 checkFlag_0231C038(Self0231C038* self)
{
    PAINTSPLASH_FUNC(0x0231C038, u32, self);
    if (self->mField0x510 != 10 && (((u32)self->mField0xC5C >> 6) & 1u) == 0u) {
        return 0u;
    }
    u32 inner = gabi::call<u32>(0x0231C030, self);
    u32 value = gabi::load<u32>(inner) ^ 1u; u32 count = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((count << 27) | (count >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x0231C038, checkFlag_0231C038);
