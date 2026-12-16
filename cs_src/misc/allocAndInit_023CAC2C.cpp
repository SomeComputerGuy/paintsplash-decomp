#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object023CAC2C);

static Object023CAC2C* allocAndInit_023CAC2C(Object023CAC2C* object)
{
    PAINTSPLASH_FUNC(0x023CAC2C, Object023CAC2C*, object);
    if (!object) {
        object = gabi::call<Object023CAC2C*>(0x02413DACu, 0x4E60u);
        if (!object) return object;
    }
    gabi::call<void>(0x023CAC24u, object);
    return object;
}

VERIFY(0x023CAC2C, allocAndInit_023CAC2C);
