#include "paintsplash.h"

struct Obj026EEE90 {
    u8 _pad0x10[0x10];
    be<u32> mVtable0x10;
};
PAINTSPLASH_OFFSET(Obj026EEE90, mVtable0x10, 0x10);

static u32 constructWithVtable100ABA3C_026EEE90(Obj026EEE90* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x026EEE90, u32, self, flag);
    if (self == nullptr) {
        return 0;
    }
    self->mVtable0x10 = 0x100ABA3Cu;
    gabi::call<void>(0x026EDA24, self);
    u32 result = gabi::call<u32>(0x026EDAC8, self);
    if ((flag & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x026EEE90, constructWithVtable100ABA3C_026EEE90);
