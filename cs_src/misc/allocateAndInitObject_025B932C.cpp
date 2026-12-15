#include "paintsplash.h"

struct AllocObject025B932C {
    u8 _pad0x28[0x28];
    be<f32> mField0x28;
    u8 _pad0x2C[0x16C - 0x2C];
    be<u8> mField0x16C;
};

PAINTSPLASH_OFFSET(AllocObject025B932C, mField0x28, 0x28);
PAINTSPLASH_OFFSET(AllocObject025B932C, mField0x16C, 0x16C);

static AllocObject025B932C* allocateAndInitObject_025B932C(AllocObject025B932C* self)
{
    PAINTSPLASH_FUNC(0x025B932C, AllocObject025B932C*, self);
    AllocObject025B932C* object = self;
    if (object == nullptr) {
        object = gabi::at<AllocObject025B932C>(gabi::call<u32>(0x02413DAC, 0x170u));
        if (object == nullptr) {
            return object;
        }
    }
    gabi::call<void>(0x02745FEC, object, 5u, 8u, 0x25B92C8u);
    gabi::call<void>(0x0274D65C, (object->mField0x28 = (f32)*gabi::at<be<f32>>(0x10087978u), gabi::ea(object) + 0x2Cu), 0x140u);
    return (object->mField0x16C = 0, object);
}

VERIFY(0x025B932C, allocateAndInitObject_025B932C);
