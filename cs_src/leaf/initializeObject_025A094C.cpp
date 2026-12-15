#include "paintsplash.h"

struct Object025A094C {
    be<u8> mField0x0;
    u8 _pad0x1[0x3];
    be<u32> mField0x4;
    u8 _pad0x8[0x910];
    be<u32> mField0x918;
    be<u32> mField0x91C;
    be<u32> mField0x920;
    u8 _pad0x924[0x4];
    be<u32> mField0x928;
};

PAINTSPLASH_OFFSET(Object025A094C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object025A094C, mField0x918, 0x918);
PAINTSPLASH_OFFSET(Object025A094C, mField0x920, 0x920);
PAINTSPLASH_OFFSET(Object025A094C, mField0x928, 0x928);

static Object025A094C* initializeObject_025A094C(Object025A094C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x025A094C, Object025A094C*, self, argument);
    Object025A094C* object = self;
    if (!object) {
        object = gabi::call<Object025A094C*>(0x02413DAC, 0x9D4u);
        if (!object) return object;
    }
    object->mField0x0 = 1u, object->mField0x4 = 0x1008732Cu;
    gabi::call<void>(0x02745FEC, gabi::ea(object) + 0x5F8u, 0xAu, 0x50u, 0x25A188Cu);
    gabi::call<void>(0x02745FEC, gabi::ea(object) + 0x954u, 2u, 0x40u, 0x25A18C8u);
    object->mField0x918 = argument;
    gabi::call<void>(0x0274DF3C, gabi::ea(object) + 8u, 0x17Cu);
    gabi::call<void>(0x0274DF3C, gabi::ea(object) + 0x5F8u, 0xC8u);
    gabi::call<void>(0x0274DF3C, gabi::ea(object) + 0x954u, 0x20u);
    object->mField0x91C.set(0u), object->mField0x920 = 0u;
    gabi::call<void>(0xC0004648u, gabi::ea(object) + 0x928u, 0x10087308u);
    return object;
}

VERIFY(0x025A094C, initializeObject_025A094C);
