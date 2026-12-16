#include "paintsplash.h"

struct Object0214C300 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
    u8 _pad0x2F0[0x2E8];
    be<u32> mField0x2F0;
};

PAINTSPLASH_OFFSET(Object0214C300, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object0214C300, mField0x2F0, 0x2F0);

static u32 initObject0214C300(Object0214C300* self, u32 argR4, u32 argR5)
{
    PAINTSPLASH_FUNC(0x0214C300, u32, self, argR4, argR5);
    Object0214C300* object = self;
    if (object == nullptr) {
        object = gabi::at<Object0214C300>(gabi::call<u32>(0x02413DAC, 0x11F0u));
        if ((s32)gabi::ea(object) == 0) return gabi::ea(object);
    }
    gabi::call<void>(0x021453CC, object, argR4, argR5);
    object->mField0x04 = 0x1001A414u; gabi::call<void>(0x02745FEC, gabi::ea(&object->mField0x2F0), 0x20u, 0x78u, 0x0214CE6Cu);
    return gabi::ea(object);
}

VERIFY(0x0214C300, initObject0214C300);
