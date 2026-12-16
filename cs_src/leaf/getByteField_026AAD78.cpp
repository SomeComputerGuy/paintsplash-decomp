#include "paintsplash.h"

struct Owner026AAD78 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

struct Index026AAD78 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Owner026AAD78, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Index026AAD78, mField0x8, 0x8);

static s32 getByteField_026AAD78(Owner026AAD78* self, Index026AAD78* index, f32 scale)
{
    PAINTSPLASH_FUNC(0x026AAD78, s32, self, index, scale);
    gabi::call<void>(0x026A3F28, self, index, scale);
    u32 count = static_cast<u32>(self->mField0x20);
    u32 base = count != 0u ? gabi::ea(self) + 0x20u + count : 0u; u32 offset = static_cast<u32>(index->mField0x8);
    return static_cast<s32>(static_cast<s8>(gabi::load<u8>(base + offset)));
}

VERIFY(0x026AAD78, getByteField_026AAD78);
