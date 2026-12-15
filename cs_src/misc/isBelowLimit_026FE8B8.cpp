#include "paintsplash.h"

struct Obj026FE8B8 {
    u8 _pad0x8[0x8];
    be<u8> mByte0x8;
    u8 _pad0x10[0x10 - 9];
    be<u32> mField0x10;
};
PAINTSPLASH_OFFSET(Obj026FE8B8, mByte0x8, 0x8);
PAINTSPLASH_OFFSET(Obj026FE8B8, mField0x10, 0x10);

static u32 isBelowLimit_026FE8B8(u32 argument3, Obj026FE8B8* self)
{
    PAINTSPLASH_FUNC(0x026FE8B8, u32, argument3, self);
    if (self->mByte0x8 != 0) {
        return 1;
    }
    u32 value = gabi::call<u32>(0x026FE82C, argument3, self);
    if (value < self->mField0x10) {
        return 1;
    }
    return 0;
}

VERIFY(0x026FE8B8, isBelowLimit_026FE8B8);
