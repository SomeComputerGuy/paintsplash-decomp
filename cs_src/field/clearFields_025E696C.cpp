#include "paintsplash.h"

struct Target025E696C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0xA0];
    be<u32> mField0xAC;
    be<u8> mField0xB0;
    be<u8> mField0xB1;
    u8 _pad0xB2[0x4F];
    be<u8> mField0x101;
    u8 _pad0x102[0x1886];
    be<u8> mField0x1988;
    u8 _pad0x1989[0x1F];
    be<u8> mField0x19A8;
    u8 _pad0x19A9[0x73];
    be<u8> mField0x1A1C;
};

PAINTSPLASH_OFFSET(Target025E696C, mField0xAC, 0xAC);
PAINTSPLASH_OFFSET(Target025E696C, mField0xB0, 0xB0);
PAINTSPLASH_OFFSET(Target025E696C, mField0xB1, 0xB1);
PAINTSPLASH_OFFSET(Target025E696C, mField0x101, 0x101);
PAINTSPLASH_OFFSET(Target025E696C, mField0x1988, 0x1988);
PAINTSPLASH_OFFSET(Target025E696C, mField0x19A8, 0x19A8);
PAINTSPLASH_OFFSET(Target025E696C, mField0x1A1C, 0x1A1C);

static void clearFields_025E696C(Target025E696C* self)
{
    PAINTSPLASH_FUNC(0x025E696C, void, self);
    self->mField0xAC = 42u; self->mField0x0 = 0u; self->mField0xB1 = 0u; self->mField0x101 = 0u; self->mField0x1A1C = 0u; self->mField0xB0 = 0u; self->mField0x1988 = 0u; self->mField0x19A8 = 0u; self->mField0x4 = 0u; self->mField0x8 = 0u;
}

VERIFY(0x025E696C, clearFields_025E696C);
