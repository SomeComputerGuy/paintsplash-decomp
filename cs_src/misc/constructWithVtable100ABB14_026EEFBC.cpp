#include "paintsplash.h"
#include "Class_026EEFBC.h"

static u32 constructWithVtable100ABB14_026EEFBC(Class_026EEFBC* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x026EEFBC, u32, self, flag);
    if (self == nullptr) {
        return 0;
    }
    self->mVtable0x10 = 0x100ABB14u;
    gabi::call<void>(0x026EECB8, self);
    u32 result = gabi::call<u32>(0x026EED1C, self);
    if ((flag & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x026EEFBC, constructWithVtable100ABB14_026EEFBC);
