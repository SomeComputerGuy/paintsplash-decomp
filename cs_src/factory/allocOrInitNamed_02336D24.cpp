#include "paintsplash.h"

struct NamedObj02336D24 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObj02336D24, mField0x28, 0x28);

static NamedObj02336D24* allocOrInitNamed_02336D24(NamedObj02336D24* self)
{
    PAINTSPLASH_FUNC(0x02336D24, NamedObj02336D24*, self);
    NamedObj02336D24* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<NamedObj02336D24*>(0x02413DAC, 0x2Cu);
        if (obj == nullptr)
            return nullptr;
    }
    gabi::call<void>(0x02254860, obj, 0x1003861Cu, 0x16u); obj->mField0x28 = 0x10038A24u;
    return obj;
}

VERIFY(0x02336D24, allocOrInitNamed_02336D24);
