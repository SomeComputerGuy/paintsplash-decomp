#include "paintsplash.h"
#include "Class_02301D60.h"

static void dispatchWithValue_02301D60(Class_02301D60* self, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x02301D60, void, self, secondArg);
    if (secondArg == 0u) {
        return;
    }
    u32 target = self->mTarget0x28;
    if (target == 0u) {
        return;
    }
    f32 value = self->field_0x2C;
    gabi::tail_ptr<void>(0x022F7C54u, target, secondArg, 1u, value);
}

VERIFY(0x02301D60, dispatchWithValue_02301D60);
