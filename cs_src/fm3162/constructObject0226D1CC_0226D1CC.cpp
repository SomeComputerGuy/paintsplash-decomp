#include "paintsplash.h"

struct Object0226D1CC {
    u8 _pad0x128[0x128];
    be<u32> mField0x128;
};

struct WordSlot0226D1CC {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(Object0226D1CC, mField0x128, 0x128);

static Object0226D1CC* constructObject0226D1CC_0226D1CC(Object0226D1CC* self)
{
    PAINTSPLASH_FUNC(0x0226D1CC, Object0226D1CC*, self);
    if (self == nullptr) {
        self = gabi::call<Object0226D1CC*>(0x02413DAC, 0x130u);
        if (self == nullptr) return self;
    }
    gabi::call<void>(0x0226BB60, self);
    u32 target = gabi::ea(self) + 0x128u;
    u8* allocated = nullptr;
    if (target == 0) allocated = gabi::call<u8*>(0x02413DAC, 4u);
    if (target == 0 && allocated == nullptr) return self;
    gabi::store<u32>(target != 0 ? target : gabi::ea(allocated), 0u);
    return self;
}

VERIFY(0x0226D1CC, constructObject0226D1CC_0226D1CC);
