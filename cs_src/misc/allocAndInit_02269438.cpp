#include "paintsplash.h"

struct Object02269438 {
    be<u32> mWords[16];
};

static Object02269438* allocAndInit_02269438(Object02269438* self)
{
    PAINTSPLASH_FUNC(0x02269438, Object02269438*, self);
    if (self == nullptr) {
        self = gabi::call<Object02269438*>(0x02413DAC, 0x40);
        if (self == nullptr) return nullptr;
    }
    gabi::call<void>(0x02745FEC, self, 8u, 8u, 0x02269C50u);
    for (u32 i = 0; i < 16; i++) {
        self->mWords[i] = 0u;
    }
    return self;
}

VERIFY(0x02269438, allocAndInit_02269438);
