#include "paintsplash.h"

struct Self026E373C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self026E373C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self026E373C, mField0x4, 0x4);

static s32 process026E373C_026E373C(Self026E373C* self)
{
    PAINTSPLASH_FUNC(0x026E373C, s32, self);
    if (gabi::call<u32>(0x0274EDAC, self->mField0x0.get(), self->mField0x4.get()) == 0) {
        return -1;
    }
    if (gabi::call<u32>(0x026E2DE4, self) == 0) {
        gabi::call<void>(0x0274EE54, self->mField0x0.get(), 0u);
        return -1;
    }
    return (s32)(self->mField0x4.get() - 1u);
}

VERIFY(0x026E373C, process026E373C_026E373C);
