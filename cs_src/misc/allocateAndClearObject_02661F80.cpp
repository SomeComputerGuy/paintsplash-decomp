#include "paintsplash.h"

struct AllocObject02661F80 {
    be<u8> mField0x0;
    u8 _pad0x1[0x783];
    be<u32> mField0x784;
};

PAINTSPLASH_OFFSET(AllocObject02661F80, mField0x784, 0x784);

static AllocObject02661F80* allocateAndClearObject_02661F80(AllocObject02661F80* self)
{
    PAINTSPLASH_FUNC(0x02661F80, AllocObject02661F80*, self);
    AllocObject02661F80* object = self;
    if (object == nullptr) {
        object = gabi::at<AllocObject02661F80>(gabi::call<u32>(0x02413DAC, 0x788u));
        if (object == nullptr) {
            return object;
        }
    }
    gabi::call<void>(0x0274D65C, (object->mField0x0 = 0, gabi::ea(object) + 4u), 0x780u);
    gabi::call<void>(0x02745FEC, gabi::ea(object) + 4u, 0x28u, 0x30u, 0x26627A8u);
    return (object->mField0x784 = 0, object);
}

VERIFY(0x02661F80, allocateAndClearObject_02661F80);
