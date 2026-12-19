#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(SubObject025A30E0);

struct Singleton025A30E0 {
    u8 _pad0x378[0x378];
    gptr<SubObject025A30E0> mField0x378;
};

PAINTSPLASH_OFFSET(Singleton025A30E0, mField0x378, 0x378);

static void applyToSingletonField025A30E0(u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x025A30E0, void, index, value);
    Singleton025A30E0* singleton = gabi::at<Singleton025A30E0>(g_100B5F2C.get());
    gabi::call<void>(0x025BC4D0u, singleton->mField0x378.get(), index, value);
}

VERIFY(0x025A30E0, applyToSingletonField025A30E0);
