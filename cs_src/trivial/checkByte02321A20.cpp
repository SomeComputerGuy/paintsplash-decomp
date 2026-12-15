#include "paintsplash.h"

struct Object02321A20 {
    u8 _pad0xCD5[0xCD5];
    be<u8> mByte0xCD5;
    be<u8> mByte0xCD6;
    be<u8> mByte0xCD7;
};

PAINTSPLASH_OFFSET(Object02321A20, mByte0xCD5, 0xCD5);
PAINTSPLASH_OFFSET(Object02321A20, mByte0xCD6, 0xCD6);
PAINTSPLASH_OFFSET(Object02321A20, mByte0xCD7, 0xCD7);

static u32 checkByte02321A20(Object02321A20* self)
{
    PAINTSPLASH_FUNC(0x02321A20, u32, self);
    if ((s32)self->mByte0xCD7 == 0) {
        u32 firstResult = gabi::call<u32>(0x0231C808, self);
        if ((s32)firstResult == 0) {
            u32 secondResult = gabi::call<u32>(0x0231D034, self);
            if ((s32)secondResult == 0) {
                u32 thirdResult = gabi::call<u32>(0x025DDDF4, secondResult);
                if ((s32)thirdResult != 0) return 0u;
            } else {
                return 0u;
            }
        } else {
            return 0u;
        }
    }
    (gabi::call<void>(0x0231B378, self), self->mByte0xCD5 = 1u);
    return 1u;
}

VERIFY(0x02321A20, checkByte02321A20);
