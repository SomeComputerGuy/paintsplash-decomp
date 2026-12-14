#include "paintsplash.h"

struct Object0219FD2C {
    u8 _pad0x2C49[0x2C49];
    be<u8> mField0x2C49;
    be<u8> mField0x2C4A;
    be<u8> mField0x2C4B;
    be<u8> mField0x2C4C;
};

PAINTSPLASH_OFFSET(Object0219FD2C, mField0x2C49, 0x2C49);
PAINTSPLASH_OFFSET(Object0219FD2C, mField0x2C4A, 0x2C4A);
PAINTSPLASH_OFFSET(Object0219FD2C, mField0x2C4B, 0x2C4B);
PAINTSPLASH_OFFSET(Object0219FD2C, mField0x2C4C, 0x2C4C);

static void clearByteFields0x2C49To0x2C4CAndSetField0x2C2CToOne_0219FD2C(Object0219FD2C* self)
{
    PAINTSPLASH_FUNC(0x0219FD2C, void, self);
    self->mField0x2C4B = 0; self->mField0x2C49 = 0; self->mField0x2C4C = 0; self->mField0x2C4A = 0;
    gabi::call<void>(0x021990A0, self, 1u);
}

VERIFY(0x0219FD2C, clearByteFields0x2C49To0x2C4CAndSetField0x2C2CToOne_0219FD2C);
