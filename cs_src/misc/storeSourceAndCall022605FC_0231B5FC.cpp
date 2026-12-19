#include "paintsplash.h"
#include "Class_0231B5FC.h"

struct Source0231B5FC {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Source0231B5FC, mField0x8, 0x8);

static void storeSourceAndCall022605FC_0231B5FC(Class_0231B5FC* self, Source0231B5FC* source)
{
    PAINTSPLASH_FUNC(0x0231B5FC, void, self, source);
    self->field_0x978 = gabi::ea(source);
    gabi::call<void>(0x022605FC, self, source->mField0x8.get());
}

VERIFY(0x0231B5FC, storeSourceAndCall022605FC_0231B5FC);
