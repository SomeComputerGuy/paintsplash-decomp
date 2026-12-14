#include "paintsplash.h"

struct Obj02167038 {
    u8 _pad0x44[0x44];
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Obj02167038, mField0x44, 0x44);

static u32 leadingZerosMaskedField0x44Xor1_02167038(Obj02167038* self)
{
    PAINTSPLASH_FUNC(0x02167038, u32, self);
    u32 value = self->mField0x44 ^ 0x0001u;
    u32 leadingZeros = value != 0u ? (u32)__builtin_clz(value) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02167038, leadingZerosMaskedField0x44Xor1_02167038);
