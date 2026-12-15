#include "paintsplash.h"

struct Aux02115FC4 {
    be<u8> mField0x00;
};

struct Object02115FC4 {
    u8 _pad0x28[0x28];
    gptr<Aux02115FC4> mAux0x28;
    be<u32> mField0x2C;
};

PAINTSPLASH_SIZE(Aux02115FC4, 0x01);
PAINTSPLASH_OFFSET(Object02115FC4, mAux0x28, 0x28);
PAINTSPLASH_OFFSET(Object02115FC4, mField0x2C, 0x2C);
PAINTSPLASH_SIZE(Object02115FC4, 0x30);

static void process02115FC4(Object02115FC4* self, u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x02115FC4, void, self, unused, value);
    if (self->mAux0x28->mField0x00 != 0) {
        return;
    }
    gabi::call<void>(0x02746684, self->mAux0x28.get(), unused);
    if (value != 0) {
        gabi::call<void>(0x02115728, self->mField0x2C.get(), value);
    }
}

VERIFY(0x02115FC4, process02115FC4);
