#include "paintsplash.h"

struct Object021AB8B0 {
    u8 _opaque;
};

static Object021AB8B0* resolveObject_021AB8B0(Object021AB8B0* self)
{
    PAINTSPLASH_FUNC(0x021AB8B0, Object021AB8B0*, self);
    Object021AB8B0* object = self;
    if (object == nullptr) {
        object = gabi::at<Object021AB8B0>(gabi::call<u32>(0x02413DAC, 0x308u));
        if (object == nullptr)
            return object;
    }
    gabi::call<void>(0x0217B3E0, object);
    gabi::call<void>(0x0213404C, gabi::ea(object) + 0x270u);
    return object;
}

VERIFY(0x021AB8B0, resolveObject_021AB8B0);
