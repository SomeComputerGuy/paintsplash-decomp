#include "paintsplash.h"

struct ObjectclearByte329_02128324 {
    u8 _pad0x329[0x329];
    be<u8> mField0x329;
};

PAINTSPLASH_OFFSET(ObjectclearByte329_02128324, mField0x329, 0x329);

static void clearByte329_02128324(ObjectclearByte329_02128324* self)
{
    PAINTSPLASH_FUNC(0x02128324, void, self);
    self->mField0x329 = 0;
}

VERIFY(0x02128324, clearByte329_02128324);
