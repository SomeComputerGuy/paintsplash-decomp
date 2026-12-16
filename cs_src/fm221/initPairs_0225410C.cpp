#include "paintsplash.h"

struct Obj0225410C {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    u8 _pad0x18[0x10];
};

PAINTSPLASH_OFFSET(Obj0225410C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj0225410C, mField0x14, 0x14);
PAINTSPLASH_SIZE(Obj0225410C, 0x28);

static Obj0225410C* initPairs0225410C(Obj0225410C* incoming)
{
    PAINTSPLASH_FUNC(0x0225410C, Obj0225410C*, incoming);
    Obj0225410C* self = incoming;
    if (self == nullptr) {
        self = gabi::call<Obj0225410C*>(0x02413DAC, 0x28u);
        if (self == nullptr) {
            return self;
        }
    }
    be<u32>* first = gabi::at<be<u32>>(gabi::ea(self) + 8u);
    if (first == nullptr) {
        first = gabi::call<be<u32>*>(0x02413DAC, 8u);
    }
    if (first != nullptr) {
        first[0] = 0; first[1] = 0;
    }
    self->mField0x8 = 0; self->mField0xC = 0; be<u32>* second = gabi::at<be<u32>>(gabi::ea(self) + 0x10u);
    if (second == nullptr) {
        second = gabi::call<be<u32>*>(0x02413DAC, 8u);
    }
    if (second != nullptr) {
        second[0] = 0; second[1] = 0;
    }
    self->mField0x10 = 0; self->mField0x14 = 0; gabi::call<void>(0x022540E4, self, 0u, 0u, 0u);
    return self;
}

VERIFY(0x0225410C, initPairs0225410C);
