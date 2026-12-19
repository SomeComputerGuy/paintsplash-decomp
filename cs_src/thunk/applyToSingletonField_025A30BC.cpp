#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(SubObject025A30BC);

struct Singleton025A30BC {
    u8 _pad0x378[0x378];
    gptr<SubObject025A30BC> mField0x378;
};

PAINTSPLASH_OFFSET(Singleton025A30BC, mField0x378, 0x378);

static void applyToSingletonField025A30BC(u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x025A30BC, void, index, value);
    Singleton025A30BC* singleton = gabi::at<Singleton025A30BC>(g_100B5F2C.get());
    gabi::call<void>(0x025BC3CCu, singleton->mField0x378.get(), index, value);
}

VERIFY(0x025A30BC, applyToSingletonField025A30BC);
