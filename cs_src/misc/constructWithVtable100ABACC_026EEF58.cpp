#include "paintsplash.h"

struct Obj026EEF58 {
    u8 _pad0x10[0x10];
    be<u32> mVtable0x10;
};
PAINTSPLASH_OFFSET(Obj026EEF58, mVtable0x10, 0x10);

static u32 constructWithVtable100ABACC_026EEF58(Obj026EEF58* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x026EEF58, u32, self, flag);
    if (self == nullptr) {
        return 0;
    }
    self->mVtable0x10 = 0x100ABACCu;
    gabi::call<void>(0x026EE660, self);
    u32 result = gabi::call<u32>(0x026EE6C4, self);
    if ((flag & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x026EEF58, constructWithVtable100ABACC_026EEF58);
