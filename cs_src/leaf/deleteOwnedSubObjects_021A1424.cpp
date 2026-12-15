#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object021A1424);
PAINTSPLASH_OPAQUE(SubObject021A1424);

struct SelfObject021A1424 {
    u8 _pad0xA4[0xA4];
    be<u32> mField0xA4;
    be<u32> mField0xA8;
    be<u32> mField0xAC;
    be<u32> mField0xB0;
    be<u32> mField0xB4;
};

PAINTSPLASH_OFFSET(SelfObject021A1424, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(SelfObject021A1424, mField0xB4, 0xB4);

static void deleteOwnedSubObjects_021A1424(SelfObject021A1424* self)
{
    PAINTSPLASH_FUNC(0x021A1424, void, self);
    Object021A1424* object = gabi::at<Object021A1424>(self->mField0xB4.get());
    if (object) {
        gabi::call<void>(0x02377884, object); self->mField0xB4 = 0u;
    }
    object = gabi::at<Object021A1424>(self->mField0xB0.get());
    if (object) {
        SubObject021A1424* subObject = gabi::at<SubObject021A1424>(gabi::load<u32>(gabi::ea(object) + 0x2B4u));
        gabi::call_ptr<void>(gabi::load<u32>(gabi::ea(subObject) + 0x34u), object); self->mField0xB0 = 0u;
    }
    object = gabi::at<Object021A1424>(self->mField0xAC.get());
    if (object) {
        gabi::call<void>(0x02387890, object); self->mField0xAC = 0u;
    }
    object = gabi::at<Object021A1424>(self->mField0xA8.get());
    if (object) {
        gabi::call<void>(0x02377884, object); self->mField0xA8 = 0u;
    }
    object = gabi::at<Object021A1424>(self->mField0xA4.get());
    if (object) {
        SubObject021A1424* subObject = gabi::at<SubObject021A1424>(gabi::load<u32>(gabi::ea(object) + 0x2B4u));
        gabi::call_ptr<void>(gabi::load<u32>(gabi::ea(subObject) + 0x34u), object); self->mField0xA4 = 0u;
    }
}

VERIFY(0x021A1424, deleteOwnedSubObjects_021A1424);
