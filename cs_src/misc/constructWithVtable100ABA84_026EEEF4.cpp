#include "paintsplash.h"

struct Obj026EEEF4 {
    u8 _pad0x10[0x10];
    be<u32> mVtable0x10;
};
PAINTSPLASH_OFFSET(Obj026EEEF4, mVtable0x10, 0x10);

static u32 constructWithVtable100ABA84_026EEEF4(Obj026EEEF4* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x026EEEF4, u32, self, flag);
    if (self == nullptr) {
        return 0;
    }
    self->mVtable0x10 = 0x100ABA84u;
    gabi::call<void>(0x026EE040, self);
    u32 result = gabi::call<u32>(0x026EE0A4, self);
    if ((flag & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x026EEEF4, constructWithVtable100ABA84_026EEEF4);
