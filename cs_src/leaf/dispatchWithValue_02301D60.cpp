#include "paintsplash.h"

struct Value02301D60 {
    u8 _pad0x28[0x28];
    be<u32> mTarget0x28;
    be<f32> mValue0x2C;
};

PAINTSPLASH_OFFSET(Value02301D60, mTarget0x28, 0x28);
PAINTSPLASH_OFFSET(Value02301D60, mValue0x2C, 0x2C);
PAINTSPLASH_SIZE(Value02301D60, 0x30);

static void dispatchWithValue_02301D60(Value02301D60* self, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x02301D60, void, self, secondArg);
    if (secondArg == 0u) {
        return;
    }
    u32 target = self->mTarget0x28;
    if (target == 0u) {
        return;
    }
    f32 value = self->mValue0x2C;
    gabi::tail_ptr<void>(0x022F7C54u, target, secondArg, 1u, value);
}

VERIFY(0x02301D60, dispatchWithValue_02301D60);
