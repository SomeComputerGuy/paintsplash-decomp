#include "paintsplash.h"

struct Arg026E0F90 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Arg026E0F90, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Arg026E0F90, mField0x4, 0x4);

struct Obj026E0F90 {
    u8 _pad0x58[0x58];
    be<u32> mField0x58;
    be<u32> mWord0x5C;
    be<u32> mWord0x60;
    be<u32> mField0x64;
};

PAINTSPLASH_OFFSET(Obj026E0F90, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Obj026E0F90, mWord0x5C, 0x5C);
PAINTSPLASH_OFFSET(Obj026E0F90, mWord0x60, 0x60);
PAINTSPLASH_OFFSET(Obj026E0F90, mField0x64, 0x64);

static void init026E0F90(Obj026E0F90* self, u32 arg2, Arg026E0F90* arg3)
{
    PAINTSPLASH_FUNC(0x026E0F90, void, self, arg2, arg3);
    self->mField0x58 = 0; self->mWord0x5C = 0; self->mWord0x60 = 0; self->mField0x64 = 0;
    gabi::call<void>(0x026E0B78, self, arg2, 1u);
    gabi::call<void>(0x026E0E70, self, arg2, arg3->mField0x0.get());
    gabi::call<void>(0x026E0F70, self, arg2, arg3->mField0x4.get());
}

VERIFY(0x026E0F90, init026E0F90);
