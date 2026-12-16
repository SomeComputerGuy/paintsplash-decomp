#include "paintsplash.h"

struct Floats026ED4EC {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<f32> mField0x14;
};

PAINTSPLASH_SIZE(Floats026ED4EC, 0x18);

static Floats026ED4EC* initializeFloats_026ED4EC(Floats026ED4EC* self)
{
    PAINTSPLASH_FUNC(0x026ED4EC, Floats026ED4EC*, self);
    Floats026ED4EC* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<Floats026ED4EC*>(0x02413DAC, 0x18u);
        if (obj == nullptr) {
            return nullptr;
        }
    }
    f32 first = gabi::load<f32>(0x100AB888u); f32 second = gabi::load<f32>(0x100AB88Cu);
    obj->mField0x0 = first; obj->mField0x8 = second; obj->mField0x4 = second; obj->mField0xC = second; obj->mField0x10 = second; obj->mField0x14 = second;
    return obj;
}

VERIFY(0x026ED4EC, initializeFloats_026ED4EC);
