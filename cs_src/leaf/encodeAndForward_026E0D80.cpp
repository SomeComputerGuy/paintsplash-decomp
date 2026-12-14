#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object026E0D80);

struct Other026E0D80 {
    u8 _pad0x14F[0x14F];
    be<u8> mByte0x14F;
};

PAINTSPLASH_OFFSET(Other026E0D80, mByte0x14F, 0x14F);

static u32 encodeAndForward_026E0D80(Object026E0D80* self, Other026E0D80* other, u32 value)
{
    PAINTSPLASH_FUNC(0x026E0D80, u32, self, other, value);
    u32 mixed = value ^ 2u;
    u32 leadingZeros = mixed != 0u ? (u32)__builtin_clz(mixed) : 32u;
    u32 encoded = ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
    return gabi::call<u32>(0x026E0C68, self, gabi::ea(self) + 0x30u, gabi::ea(self) + 0x40u, gabi::ea(other) + 0x68u, encoded, (u32)other->mByte0x14F);
}

VERIFY(0x026E0D80, encodeAndForward_026E0D80);
