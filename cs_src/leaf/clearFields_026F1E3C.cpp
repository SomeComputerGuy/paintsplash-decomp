#include "paintsplash.h"

struct Clearable026F1E3C {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
    u8 _pad0x30[0x6C - 0x30];
    be<u32> mField0x6C;
    be<u32> mWords0x70[4];
    be<u32> mWords0x80[4];
    be<u8> mBytes0x90[4];
    u8 _pad0x94[4];
    be<u8> mByte0x98;
};

PAINTSPLASH_OFFSET(Clearable026F1E3C, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Clearable026F1E3C, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Clearable026F1E3C, mWords0x70, 0x70);
PAINTSPLASH_OFFSET(Clearable026F1E3C, mWords0x80, 0x80);
PAINTSPLASH_OFFSET(Clearable026F1E3C, mBytes0x90, 0x90);
PAINTSPLASH_OFFSET(Clearable026F1E3C, mByte0x98, 0x98);

static void clearFields_026F1E3C(Clearable026F1E3C* self)
{
    PAINTSPLASH_FUNC(0x026F1E3C, void, self);
    self->mField0x6C = 0; self->mField0x2C = 0;
    for (u32 i = 0; i < 4; i++) {
        self->mWords0x70[i] = 0; self->mWords0x80[i] = 0; self->mBytes0x90[i] = 0;
    }
    self->mByte0x98 = 0;
}

VERIFY(0x026F1E3C, clearFields_026F1E3C);
