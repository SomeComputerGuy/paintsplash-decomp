#include "paintsplash.h"

struct Object026E2CB0 {
    be<u32> mVtable0x0;
    u8 _pad0x4[0x40];
};

PAINTSPLASH_OFFSET(Object026E2CB0, mVtable0x0, 0x0);
PAINTSPLASH_SIZE(Object026E2CB0, 0x44);

static Object026E2CB0* constructObject026E2CB0(Object026E2CB0* self)
{
    PAINTSPLASH_FUNC(0x026E2CB0, Object026E2CB0*, self);
    if (!self) {
        self = gabi::call<Object026E2CB0*>(0x02413DAC, sizeof(Object026E2CB0));
        if (!self) return self;
    }
    u32 mutex = gabi::ea(self) + 4u;
    Object026E2CB0* object = gabi::at<Object026E2CB0>(mutex - 4u);
    object->mVtable0x0 = 0x100AB870u;
    if (mutex == 0) {
        mutex = gabi::call<u32>(0x02413DAC, 0x30u);
    }
    if (mutex != 0) {
        gabi::store<u8>(mutex + 0x2Cu, 1u); gabi::call<void>(0xC00046C0u, mutex);
    }
    gabi::call<void>(0x026E2C20, gabi::at<u8>(gabi::ea(self) + 0x34u));
    return self;
}

VERIFY(0x026E2CB0, constructObject026E2CB0);
