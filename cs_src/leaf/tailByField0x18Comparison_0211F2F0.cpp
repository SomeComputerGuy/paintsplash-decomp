#include "paintsplash.h"

struct Object0211F2F0 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Object0211F2F0, mField0x18, 0x18);

static Object0211F2F0* tailByField0x18Comparison_0211F2F0(Object0211F2F0* self, u32 value, u32 other)
{
    PAINTSPLASH_FUNC(0x0211F2F0, Object0211F2F0*, self, value, other);
    if (value > self->mField0x18) {
        return gabi::call<Object0211F2F0*>(0x0211F1E8, self, value - self->mField0x18, other);
    }
    return gabi::call<Object0211F2F0*>(0x020119C4, self, value, 0xFFFFFFFFu);
}

VERIFY(0x0211F2F0, tailByField0x18Comparison_0211F2F0);
