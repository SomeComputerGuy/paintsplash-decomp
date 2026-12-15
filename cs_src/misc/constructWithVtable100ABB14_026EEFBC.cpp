#include "paintsplash.h"

struct Obj026EEFBC {
    u8 _pad0x10[0x10];
    be<u32> mVtable0x10;
};
PAINTSPLASH_OFFSET(Obj026EEFBC, mVtable0x10, 0x10);

static u32 constructWithVtable100ABB14_026EEFBC(Obj026EEFBC* self, u32 flag)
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
