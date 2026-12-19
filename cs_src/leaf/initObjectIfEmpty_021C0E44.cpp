#include "paintsplash.h"
#include "Class_021C0E44.h"

static void initObjectIfEmpty021C0E44(Class_021C0E44* self)
{
    PAINTSPLASH_FUNC(0x021C0E44, void, self);
    if ((self->field_0x2BB8 | self->field_0x2BBC) == 0) {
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
