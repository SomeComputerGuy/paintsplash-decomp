#include "paintsplash.h"

struct Subobject0226E090 {
    u8 _opaque;
};

struct Construct0226E090 {
    be<u8> mField0x0;
    u8 _pad0x1[3];
    Subobject0226E090 mSubobject0x4;
};

PAINTSPLASH_OFFSET(Construct0226E090, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Construct0226E090, mSubobject0x4, 0x4);

static Construct0226E090* create_0226E090(Construct0226E090* object)
{
    PAINTSPLASH_FUNC(0x0226E090, Construct0226E090*, object);
    if (object == nullptr) {
        object = gabi::call<Construct0226E090*>(0x02413DAC, 0x1CC);
        if (object == nullptr) return nullptr;
    }
    object->mField0x0 = 0;
    gabi::call<void>(0x0226EED8, &object->mSubobject0x4);
    return object;
}

VERIFY(0x0226E090, create_0226E090);
