#include "paintsplash.h"
#include "g_globals.h"

struct Sub0242D910 {
    u8 _opaque;
};

struct Self0242D910 {
    u8 _pad0xBC[0xBC];
    be<f32> mField0xBC;
    u8 _pad0x110[0x50];
    Sub0242D910 mSub0x110;
};

PAINTSPLASH_OFFSET(Self0242D910, mField0xBC, 0xBC);
PAINTSPLASH_OFFSET(Self0242D910, mSub0x110, 0x110);

static void initObject_0242D910(Self0242D910* self)
{
    PAINTSPLASH_FUNC(0x0242D910, void, self);
    gabi::call<void>(0x02426BDCu, self, 0u, 1u);
    self->mField0xBC = g_100464D4.get();
    gabi::call<void>(0x02423D98u, &self->mSub0x110);
}

VERIFY(0x0242D910, initObject_0242D910);
