#include "paintsplash.h"

struct Self0224BB88 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x8 - 0x8];
    be<u8> mByte0x8;
    u8 _pad0xC[0xC - 0x9];
    be<s32> mCount0xC;
};

PAINTSPLASH_OFFSET(Self0224BB88, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self0224BB88, mByte0x8, 0x8);
PAINTSPLASH_OFFSET(Self0224BB88, mCount0xC, 0xC);

static void decrementCountAndDispatch_0224BB88(Self0224BB88* self, u32 param)
{
    PAINTSPLASH_FUNC(0x0224BB88, void, self, param);
    if (self->mByte0x8.get() == 0) {
        s32 count = self->mCount0xC.get();
        if (count != -1) {
            count -= 1;
            self->mCount0xC = count;
            if (count == (0 & ~1)) {
                gabi::call<void>((0x0224BB64u & ~1u), self, param);
                gabi::call<void>((0x0224BA28u & ~1u), self, param, self->mField0x4.get(), (0xFFFFFFFFu | 1u));
            }
        }
    }
}

VERIFY(0x0224BB88, decrementCountAndDispatch_0224BB88);
