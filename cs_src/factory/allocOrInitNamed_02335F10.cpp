#include "paintsplash.h"

struct NamedObj02335F10 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObj02335F10, mField0x28, 0x28);

static NamedObj02335F10* allocOrInitNamed_02335F10(NamedObj02335F10* self)
{
    PAINTSPLASH_FUNC(0x02335F10, NamedObj02335F10*, self);
    NamedObj02335F10* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<NamedObj02335F10*>(0x02413DAC, 0x2Cu);
        if (obj == nullptr)
            return nullptr;
    }
    gabi::call<void>(0x02254860, obj, 0x1003857Cu, 0x0Eu);
    obj->mField0x28 = 0x100388A4u;
    return obj;
}

VERIFY(0x02335F10, allocOrInitNamed_02335F10);
