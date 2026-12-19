#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(SubObject025A3088);

struct Singleton025A3088 {
    u8 _pad0x378[0x378];
    gptr<SubObject025A3088> mField0x378;
};

PAINTSPLASH_OFFSET(Singleton025A3088, mField0x378, 0x378);

static void applyToSingletonField025A3088(u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x025A3088, void, index, value);
    Singleton025A3088* singleton = gabi::at<Singleton025A3088>(g_100B5F2C.get());
    gabi::call<void>(0x025BC09Cu, singleton->mField0x378.get(), index, value);
}

VERIFY(0x025A3088, applyToSingletonField025A3088);
