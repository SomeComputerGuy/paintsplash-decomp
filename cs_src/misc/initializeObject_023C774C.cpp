#include "paintsplash.h"

struct Object023C774C {
    be<u8> mField0x00;
    be<u8> mField0x01;
    u8 _pad0x02[2];
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
    u8 _pad0x10[0x1C0 - 0x10];
    be<u32> mField0x1C0;
    be<u32> mField0x1C4;
    be<u32> mField0x1C8;
};

PAINTSPLASH_OFFSET(Object023C774C, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Object023C774C, mField0x01, 0x01);
PAINTSPLASH_OFFSET(Object023C774C, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object023C774C, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Object023C774C, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Object023C774C, mField0x1C0, 0x1C0);
PAINTSPLASH_OFFSET(Object023C774C, mField0x1C4, 0x1C4);
PAINTSPLASH_OFFSET(Object023C774C, mField0x1C8, 0x1C8);

static Object023C774C* initializeObject023C774C(Object023C774C* object, u32 value, u32 third)
{
    PAINTSPLASH_FUNC(0x023C774C, Object023C774C*, object, value, third);
    if (!object) {
        object = gabi::call<Object023C774C*>(0x02413DAC, 0x1CCu);
        if (!object) return object;
    }
    object->mField0x00 = static_cast<u8>(value); object->mField0x08 = 0; object->mField0x01 = static_cast<u8>(value); object->mField0x04 = 0; u32 target = gabi::ea(object) + 0x0Cu;
    if (target != 0) {
        gabi::store<u32>(target, 0);
    } else {
        u32* allocated = gabi::call<u32*>(0x02413DAC, 4u);
        if (allocated) gabi::store<u32>(gabi::ea(allocated), 0);
    }
    object->mField0x1C4 = 0, object->mField0x1C8 = third, object->mField0x1C0 = 0;
    gabi::call<void>(0x023C76D4, object);
    return object;
}

VERIFY(0x023C774C, initializeObject023C774C);
