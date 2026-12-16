#include "paintsplash.h"
struct Self026FA59C {
    u8 _pad0x29C[0x29C];
    be<u32> mField0x29C;
    u8 _pad0x2A0[0x2A4 - 0x29C - 4];
    be<u8> mField0x2A4;
    u8 _pad0x2A5[0x2A6 - 0x2A4 - 1];
    be<u8> mField0x2A6;
};
PAINTSPLASH_OFFSET(Self026FA59C, mField0x29C, 0x29C);
PAINTSPLASH_OFFSET(Self026FA59C, mField0x2A4, 0x2A4);
PAINTSPLASH_OFFSET(Self026FA59C, mField0x2A6, 0x2A6);
static void resetFields_026FA59C(Self026FA59C* self)
{
    PAINTSPLASH_FUNC(0x026FA59C, void, self);
    gabi::call<void>(0x026F8778, self); self->mField0x2A6 = 0; self->mField0x2A4 = 1; self->mField0x29C = 0;
}
VERIFY(0x026FA59C, resetFields_026FA59C);
