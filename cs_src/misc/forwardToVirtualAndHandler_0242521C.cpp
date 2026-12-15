#include "paintsplash.h"

struct Object0242521C {
    u8 _pad0xEC[0xEC];
    be<u32> mField0xEC;
};

PAINTSPLASH_OFFSET(Object0242521C, mField0xEC, 0xEC);

static void forwardToVirtualAndHandler_0242521C(Object0242521C* self, f32 argFloat1, f32 argFloat2, f32 argFloat3)
{
    PAINTSPLASH_FUNC(0x0242521C, void, self, argFloat1, argFloat2, argFloat3);
    u32 inner = self->mField0xEC;
    if (inner != 0) {
        u32 holder = gabi::load<u32>(inner + 0x24);
        u32 func = gabi::load<u32>(holder + 0xBC);
        u32 result = gabi::call_ptr<u32>(func, inner, argFloat1, argFloat2, argFloat3);
        gabi::call<void>(0x0239B69C, result, argFloat1, argFloat2, argFloat3);
    }
}

VERIFY(0x0242521C, forwardToVirtualAndHandler_0242521C);
