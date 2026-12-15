#include "paintsplash.h"

struct NamedObj02336C04 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObj02336C04, mField0x28, 0x28);

static NamedObj02336C04* allocOrInitNamed_02336C04(NamedObj02336C04* self)
{
    PAINTSPLASH_FUNC(0x02336C04, NamedObj02336C04*, self);
    NamedObj02336C04* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<NamedObj02336C04*>(0x02413DAC, 0x2Cu);
        if (obj == nullptr)
            return nullptr;
    }
    gabi::call<void>(0x02254860, obj, 0x10038600u, 0x14u); obj->mField0x28 = 0x100389C4u;
    return obj;
}

VERIFY(0x02336C04, allocOrInitNamed_02336C04);
