#include "paintsplash.h"

struct Object02310484 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object02310484, mField0x8, 0x8);

static Object02310484* allocateIfNullAndConstruct_02310484(Object02310484* self, u8* arg)
{
    PAINTSPLASH_FUNC(0x02310484, Object02310484*, self, arg);
    u32 object = gabi::ea(self);
    if (object == 0u) {
        object = gabi::call<u32>(0x02413DAC, 0x0Cu);
        if (object == 0u) return nullptr;
    }
    gabi::call<void>(0x0230696C, object, arg);
    gabi::store<u32>(object + 0x8u, 0x10036848u);
    return gabi::at<Object02310484>(object);
}

VERIFY(0x02310484, allocateIfNullAndConstruct_02310484);
