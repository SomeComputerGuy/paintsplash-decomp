#include "paintsplash.h"

struct Object0232B150 {
    u8 _opaque;
};

static void initializeObject_0232B150(Object0232B150* self)
{
    PAINTSPLASH_FUNC(0x0232B150, void, self);
    gabi::call<void>(0x02326FB8u, self);
    gabi::call<void>(0x0232AA54u, self);
    u32 middle = gabi::call<u32>(0x023225ACu, self);
    u32 status = gabi::call<u32>(0x02337AA8u, middle);
    if ((s32)status == 1) {
        gabi::call<void>(0x0232B100u, self);
    }
    gabi::call<void>(0x0232AABCu, self);
}

VERIFY(0x0232B150, initializeObject_0232B150);
