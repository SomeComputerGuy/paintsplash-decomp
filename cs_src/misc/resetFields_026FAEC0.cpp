#include "paintsplash.h"
struct Self026FAEC0 {
    u8 _pad0x29C[0x29C];
    be<u32> mField0x29C;
    u8 _pad0x2A4[0x2A4 - 0x29C - 4];
    be<u32> mField0x2A4;
    be<u8> mField0x2A8;
    be<u8> mField0x2A9;
    be<u8> mField0x2AA;
    u8 _pad0x2AB[0x2AC - 0x2AA - 1];
    be<u32> mField0x2AC;
};
PAINTSPLASH_OFFSET(Self026FAEC0, mField0x29C, 0x29C);
PAINTSPLASH_OFFSET(Self026FAEC0, mField0x2A4, 0x2A4);
PAINTSPLASH_OFFSET(Self026FAEC0, mField0x2A8, 0x2A8);
PAINTSPLASH_OFFSET(Self026FAEC0, mField0x2A9, 0x2A9);
PAINTSPLASH_OFFSET(Self026FAEC0, mField0x2AA, 0x2AA);
PAINTSPLASH_OFFSET(Self026FAEC0, mField0x2AC, 0x2AC);
static void resetFields_026FAEC0(Self026FAEC0* self)
{
    PAINTSPLASH_FUNC(0x026FAEC0, void, self);
    gabi::call<void>(0x026F8778, self); self->mField0x29C = 0; self->mField0x2A4 = 0; self->mField0x2A8 = 0xFF; self->mField0x2AA = 0; self->mField0x2A9 = 1; self->mField0x2AC = 0;
}
VERIFY(0x026FAEC0, resetFields_026FAEC0);
