#include "paintsplash.h"
#include "Class_026E373C.h"

static s32 process026E373C_026E373C(Class_026E373C* self)
{
    PAINTSPLASH_FUNC(0x026E373C, s32, self);
    if (gabi::call<u32>(0x0274EDAC, self->field_0x0.get(), self->field_0x4.get()) == 0) {
        return -1;
    }
    if (gabi::call<u32>(0x026E2DE4, self) == 0) {
        gabi::call<void>(0x0274EE54, self->field_0x0.get(), 0u);
        return -1;
    }
    return (s32)(self->field_0x4.get() - 1u);
}

VERIFY(0x026E373C, process026E373C_026E373C);
