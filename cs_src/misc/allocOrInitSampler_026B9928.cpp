#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Sampler026B9928);

static Sampler026B9928* allocOrInitSampler_026B9928(Sampler026B9928* self)
{
    PAINTSPLASH_FUNC(0x026B9928, Sampler026B9928*, self);
    if (self == nullptr) {
        self = gabi::call<Sampler026B9928*>(0x02413DAC, 0x0Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0xC0004F38u, self, 0u, 1u);
    return self;
}

VERIFY(0x026B9928, allocOrInitSampler_026B9928);
