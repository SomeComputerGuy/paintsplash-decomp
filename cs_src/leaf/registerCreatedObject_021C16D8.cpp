#include "paintsplash.h"

struct Self021C16D8 {
    u8 _pad0x120[0x120];
    be<u32> mFlags0x120;
    u8 _pad0x325C[0x325C - 0x124];
    be<u32> mResult0x325C;
};

PAINTSPLASH_OFFSET(Self021C16D8, mFlags0x120, 0x120);
PAINTSPLASH_OFFSET(Self021C16D8, mResult0x325C, 0x325C);

static void registerCreatedObject_021C16D8(Self021C16D8* self, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x021C16D8, void, self, secondArg);
    u32 result = gabi::call<u32>(0x021C106C, self, secondArg);
    self->mResult0x325C = result;
    if (result != 0xFFFFFFFFu) {
        self->mFlags0x120 |= 4u;
    }
}

VERIFY(0x021C16D8, registerCreatedObject_021C16D8);
