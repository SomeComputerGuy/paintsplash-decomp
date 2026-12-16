#include "paintsplash.h"

struct NamedObj02336734 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObj02336734, mField0x28, 0x28);

static NamedObj02336734* allocOrInitNamed_02336734(NamedObj02336734* self)
{
    PAINTSPLASH_FUNC(0x02336734, NamedObj02336734*, self);
    NamedObj02336734* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<NamedObj02336734*>(0x02413DAC, 0x2Cu);
        if (obj == nullptr)
            return nullptr;
    }
    gabi::call<void>(0x02254860, obj, 0x100385D0u, 0x11u); obj->mField0x28 = 0x10038934u;
    return obj;
}

VERIFY(0x02336734, allocOrInitNamed_02336734);
