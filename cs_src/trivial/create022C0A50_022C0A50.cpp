#include "paintsplash.h"

struct Obj022C0A50 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Obj022C0A50, mField0x28, 0x28);

static Obj022C0A50* create022C0A50(Obj022C0A50* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x022C0A50, Obj022C0A50*, self, arg4, arg5);
    if (self == nullptr) {
        self = gabi::call<Obj022C0A50*>(0x02413DAC, 0x2Cu);
        if (self == nullptr) {
            return self;
        }
    }
    gabi::call<void>(0x02254860, self, arg4, arg5);
    self->mField0x28 = 0x10030E30u;
    return self;
}

VERIFY(0x022C0A50, create022C0A50);
