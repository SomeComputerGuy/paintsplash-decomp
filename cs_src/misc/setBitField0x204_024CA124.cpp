#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;

struct Singleton024CA124 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024CA124, mRegistered0x14, 0x14);

struct Obj024CA124 {
    u8 _pad0x0[0x204];
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(Obj024CA124, mField0x204, 0x204);

static u32 setBitField0x204_024CA124(u32 object)
{
    PAINTSPLASH_FUNC(0x024CA124, u32, object);
    u32 first = gabi::call<u32>(0x02414A40, object);
    Obj024CA124* target = gabi::call<Obj024CA124*>(0x021348B0, first);
    target->mField0x204 |= 0x00000800u;
    Singleton024CA124* singleton = gabi::call<Singleton024CA124*>(0x0211CF98, gabi::load<u32>(kSingletonSlot));
    singleton->mRegistered0x14 = 1u;
    return gabi::ea(singleton);
}

VERIFY(0x024CA124, setBitField0x204_024CA124);
