#include "paintsplash.h"

struct NamedObj02336638 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(NamedObj02336638, mField0x28, 0x28);

static NamedObj02336638* allocOrInitNamed_02336638(NamedObj02336638* self)
{
    PAINTSPLASH_FUNC(0x02336638, NamedObj02336638*, self);
    NamedObj02336638* obj = self;
    if (obj == nullptr) {
        obj = gabi::call<NamedObj02336638*>(0x02413DAC, 0x2Cu);
        if (obj == nullptr)
            return nullptr;
    }
    gabi::call<void>(0x02254860, obj, 0x100385C4u, 0x10u);
    obj->mField0x28 = 0x10038904u;
    return obj;
}

VERIFY(0x02336638, allocOrInitNamed_02336638);
