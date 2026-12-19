#include "paintsplash.h"
#include "Class_021A18F4.h"

PAINTSPLASH_OPAQUE(Object021A1424);
PAINTSPLASH_OPAQUE(SubObject021A1424);

static void deleteOwnedSubObjects_021A1424(Class_021A18F4* self)
{
    PAINTSPLASH_FUNC(0x021A1424, void, self);
    Object021A1424* object = gabi::at<Object021A1424>(self->field_0xB4.get());
    if (object) {
        gabi::call<void>(0x02377884, object); self->field_0xB4 = 0u;
    }
    object = gabi::at<Object021A1424>(self->field_0xB0.get());
    if (object) {
        SubObject021A1424* subObject = gabi::at<SubObject021A1424>(gabi::load<u32>(gabi::ea(object) + 0x2B4u));
        gabi::call_ptr<void>(gabi::load<u32>(gabi::ea(subObject) + 0x34u), object); self->field_0xB0 = 0u;
    }
    object = gabi::at<Object021A1424>(self->field_0xAC.get());
    if (object) {
        gabi::call<void>(0x02387890, object); self->field_0xAC = 0u;
    }
    object = gabi::at<Object021A1424>(self->field_0xA8.get());
    if (object) {
        gabi::call<void>(0x02377884, object); self->field_0xA8 = 0u;
    }
    object = gabi::at<Object021A1424>(self->field_0xA4.get());
    if (object) {
        SubObject021A1424* subObject = gabi::at<SubObject021A1424>(gabi::load<u32>(gabi::ea(object) + 0x2B4u));
        gabi::call_ptr<void>(gabi::load<u32>(gabi::ea(subObject) + 0x34u), object); self->field_0xA4 = 0u;
    }
}

VERIFY(0x021A1424, deleteOwnedSubObjects_021A1424);
