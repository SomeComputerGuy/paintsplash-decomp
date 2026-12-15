#include "paintsplash.h"

struct Obj0232F424 {
    be<u32> mField0x0;
    u8 _pad0x4[0x54 - 4];
    be<u32> mField0x54;
};

PAINTSPLASH_OFFSET(Obj0232F424, mField0x54, 0x54);

PAINTSPLASH_OPAQUE(Self0232F424);

static void update0232F424(Self0232F424* self)
{
    PAINTSPLASH_FUNC(0x0232F424, void, self);
    Obj0232F424* obj = gabi::call<Obj0232F424*>(0x0231B9C8, self);
    if (!(((u32)obj->mField0x54 >> 5) & 1)) {
        gabi::call<void>(0x0224D950, 0x12, self, 0);
        Obj0232F424* obj2 = gabi::call<Obj0232F424*>(0x0231B2BC, self);
        obj2->mField0x0 = (u32)obj2->mField0x0 & 0xFFFFFFF7u;
    }
}

VERIFY(0x0232F424, update0232F424);
