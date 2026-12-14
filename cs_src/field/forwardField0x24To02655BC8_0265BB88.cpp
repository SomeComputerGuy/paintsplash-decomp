#include "paintsplash.h"

struct Holder0265BB88 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Holder0265BB88, mField0x24, 0x24);

static u32 forwardField0x24To02655BC8_0265BB88(Holder0265BB88* self)
{
    PAINTSPLASH_FUNC(0x0265BB88, u32, self);
    u32 target = self->mField0x24;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x02655BC8, target);
}

VERIFY(0x0265BB88, forwardField0x24To02655BC8_0265BB88);
