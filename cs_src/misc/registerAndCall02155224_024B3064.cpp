#include "paintsplash.h"

struct Singleton024B3064 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024B3064, mRegistered0x14, 0x14);

static u32 registerAndCall02155224_024B3064()
{
    PAINTSPLASH_FUNC(0x024B3064, u32);
    u32 object = gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x80u);
    u32 first = gabi::call<u32>(0x02159148, object, 0u);
    gabi::call<void>(0x02155224, first);
    Singleton024B3064* singleton = gabi::call<Singleton024B3064*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
    return gabi::ea(singleton);
}

VERIFY(0x024B3064, registerAndCall02155224_024B3064);
