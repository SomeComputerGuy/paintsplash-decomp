#include "paintsplash.h"

struct FixedTarget0220D408 {
    u8 _pad0x84[0x84];
    be<u32> mValue0x84;
};

struct FixedHolder0220D408 {
    u8 _pad0x124C[0x124C];
    gptr<FixedTarget0220D408> mTarget0x124C;
};

PAINTSPLASH_OFFSET(FixedTarget0220D408, mValue0x84, 0x84);
PAINTSPLASH_OFFSET(FixedHolder0220D408, mTarget0x124C, 0x124C);

static void setFixed_0220D408(FixedHolder0220D408* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0220D408, void, self, value);
    f32 threshold = *gabi::at<be<f32>>(0x10023EF4);
    if (value < threshold) {
        self->mTarget0x124C->mValue0x84 = (u32)gabi::ftoi(value);
    } else {
        self->mTarget0x124C->mValue0x84 = (u32)gabi::ftoi(value - threshold) + 0x80000000u;
    }
}

VERIFY(0x0220D408, setFixed_0220D408);
