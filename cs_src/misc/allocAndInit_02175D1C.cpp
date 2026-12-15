#include "paintsplash.h"

struct Object02175D1C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x8[0x14];
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object02175D1C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02175D1C, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02175D1C, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object02175D1C, mField0x24, 0x24);

static Object02175D1C* allocAndInit_02175D1C(Object02175D1C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02175D1C, Object02175D1C*, self, argument);
    if (self == nullptr) {
        self = gabi::call<Object02175D1C*>(0x02413DAC, 0x28);
        if (self == nullptr) return nullptr;
    }
    gabi::call<void>(0x0216C868, self, argument), self->mField0x1C = 1u, self->mField0x4 = 0x1001CC60u, self->mField0x24 = 0u, self->mField0x20 = 0u;
    return self;
}

VERIFY(0x02175D1C, allocAndInit_02175D1C);
