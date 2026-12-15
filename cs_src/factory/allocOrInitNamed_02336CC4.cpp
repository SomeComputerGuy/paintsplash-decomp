#include "paintsplash.h"

struct NamedObj02336CC4 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObj02336CC4, mField0x28, 0x28);

static NamedObj02336CC4* allocOrInitNamed_02336CC4(NamedObj02336CC4* self)
{
    PAINTSPLASH_FUNC(0x02336CC4, NamedObj02336CC4*, self);
    NamedObj02336CC4* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<NamedObj02336CC4*>(0x02413DAC, 0x2Cu);
        if (obj == nullptr)
            return nullptr;
    }
    gabi::call<void>(0x02254860, obj, 0x10038610u, 0x15u); obj->mField0x28 = 0x100389F4u;
    return obj;
}

VERIFY(0x02336CC4, allocOrInitNamed_02336CC4);
