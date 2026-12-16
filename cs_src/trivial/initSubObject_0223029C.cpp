#include "paintsplash.h"

struct Obj0223029C {
    u8 _pad0x2EC[0x2EC];
    be<u32> mField0x2EC;
    be<u8> mField0x2F0;
};

PAINTSPLASH_OFFSET(Obj0223029C, mField0x2EC, 0x2EC);
PAINTSPLASH_OFFSET(Obj0223029C, mField0x2F0, 0x2F0);

static void initSubObject_0223029C(Obj0223029C* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x0223029C, void, self, arg4, arg5, arg6);
    u32 base = self->mField0x2EC; self->mField0x2F0 = 1;
    gabi::call<void>(0x02232660, gabi::at<u8>(base + 0xE8), arg4, arg5);
    gabi::call<void>(0x0223273C, gabi::at<u8>(base), arg6);
}

VERIFY(0x0223029C, initSubObject_0223029C);
