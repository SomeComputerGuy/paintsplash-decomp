#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;

struct Singleton024D52F8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024D52F8, mRegistered0x14, 0x14);

struct Obj024D52F8 {
    u8 _pad0x0[0x168];
    be<u8> mField0x168;
};

PAINTSPLASH_OFFSET(Obj024D52F8, mField0x168, 0x168);

static u32 setField0x168_024D52F8(u32 object)
{
    PAINTSPLASH_FUNC(0x024D52F8, u32, object);
    u32 first = gabi::call<u32>(0x02414A40, object);
    Obj024D52F8* target = gabi::call<Obj024D52F8*>(0x021348B0, first);
    target->mField0x168 = 1;
    Singleton024D52F8* singleton = gabi::call<Singleton024D52F8*>(0x0211CF98, gabi::load<u32>(kSingletonSlot));
    singleton->mRegistered0x14 = 1u;
    return gabi::ea(singleton);
}

VERIFY(0x024D52F8, setField0x168_024D52F8);
