#include "paintsplash.h"


struct Object021C0E44 {
    u8 _pad0x2BB8[0x2BB8];
    be<u32> mField0x2BB8;
    be<u32> mField0x2BBC;
};

PAINTSPLASH_OFFSET(Object021C0E44, mField0x2BB8, 0x2BB8);
PAINTSPLASH_OFFSET(Object021C0E44, mField0x2BBC, 0x2BBC);

static void initObjectIfEmpty021C0E44(Object021C0E44* self)
{
    PAINTSPLASH_FUNC(0x021C0E44, void, self);
    if ((self->mField0x2BB8 | self->mField0x2BBC) == 0) {
        return;
    }
    u32 object = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x2BB8u);
    if (object == 0) {
        return;
    }
    object = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x2BB8u);
    object = gabi::call<u32>(0x02134BE0, object);
    object = gabi::call<u32>(0x02166864, object);
    gabi::call<void>(0x02164218, object);
}

VERIFY(0x021C0E44, initObjectIfEmpty021C0E44);
