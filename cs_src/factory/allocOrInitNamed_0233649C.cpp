#include "paintsplash.h"

struct NamedObj0233649C {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObj0233649C, mField0x28, 0x28);

static NamedObj0233649C* allocOrInitNamed_0233649C(NamedObj0233649C* self)
{
    PAINTSPLASH_FUNC(0x0233649C, NamedObj0233649C*, self);
    NamedObj0233649C* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<NamedObj0233649C*>(0x02413DAC, 0x30u);
        if (obj == nullptr)
            return nullptr;
    }
    gabi::call<void>(0x02254860, obj, 0x10038594u, 0x0Fu);
    obj->mField0x28 = 0x100388D4u;
    return obj;
}

VERIFY(0x0233649C, allocOrInitNamed_0233649C);
