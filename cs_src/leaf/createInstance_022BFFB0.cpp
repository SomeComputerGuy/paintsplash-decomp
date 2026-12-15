#include "paintsplash.h"

struct Instance022BFFB0 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Instance022BFFB0, mField0x0, 0x0);

static Instance022BFFB0* createInstance022BFFB0(Instance022BFFB0* self)
{
    PAINTSPLASH_FUNC(0x022BFFB0, Instance022BFFB0*, self);
    Instance022BFFB0* instance = self;
    if (self == nullptr) {
        instance = gabi::call<Instance022BFFB0*>(0x02413DAC, 0x320u);
        if (instance == nullptr)
            return instance;
    }
    instance->mField0x0 = 0xFFFFFFFFu;
    gabi::call<void>(0x02745FEC, gabi::ea(instance) + 0x8u, 9u, 0x58u, 0x022BFE04u);
    gabi::call<void>(0x022BFF4C, instance);
    return instance;
}

VERIFY(0x022BFFB0, createInstance022BFFB0);
