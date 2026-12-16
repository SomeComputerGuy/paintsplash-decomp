#include "paintsplash.h"

struct Object02146918 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
    u8 _pad0x2F0[0x2E8];
    be<u32> mField0x2F0;
};

PAINTSPLASH_OFFSET(Object02146918, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object02146918, mField0x2F0, 0x2F0);

static u32 initObject02146918(Object02146918* self, u32 argR4, u32 argR5)
{
    PAINTSPLASH_FUNC(0x02146918, u32, self, argR4, argR5);
    Object02146918* object = self;
    if (object == nullptr) {
        object = gabi::at<Object02146918>(gabi::call<u32>(0x02413DAC, 0x1EF0u));
        if ((s32)gabi::ea(object) == 0) return gabi::ea(object);
    }
    gabi::call<void>(0x021453CC, object, argR4, argR5);
    object->mField0x04 = 0x10019B78u; gabi::call<void>(0x02745FEC, gabi::ea(&object->mField0x2F0), 0x40u, 0x70u, 0x02147D74u);
    return gabi::ea(object);
}

VERIFY(0x02146918, initObject02146918);
