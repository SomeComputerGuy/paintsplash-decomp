#include "paintsplash.h"

struct Obj023EC0F4 {
    u8 _pad0x4B0[0x4B0];
    be<s32> mCount0x4B0;
};

PAINTSPLASH_OFFSET(Obj023EC0F4, mCount0x4B0, 0x4B0);

static void storeValueAtCountIndex_023EC0F4(Obj023EC0F4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023EC0F4, void, self, value);
    if ((s32)value != 0) {
        s32 count = self->mCount0x4B0;
        if (count < 300) {
            self->mCount0x4B0 = count + 1, gabi::store<u32>(gabi::ea(self) + (u32)count * 4u, value);
        }
    }
}

VERIFY(0x023EC0F4, storeValueAtCountIndex_023EC0F4);
