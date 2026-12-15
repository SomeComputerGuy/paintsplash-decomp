#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;

struct Singleton024CA20C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024CA20C, mRegistered0x14, 0x14);

struct Obj024CA20C {
    u8 _pad0x0[0x204];
    be<u32> mField0x204;
};

PAINTSPLASH_OFFSET(Obj024CA20C, mField0x204, 0x204);

static u32 setBitsField0x204_024CA20C(u32 object)
{
    PAINTSPLASH_FUNC(0x024CA20C, u32, object);
    u32 first = gabi::call<u32>(0x02414A40, object);
    Obj024CA20C* target = gabi::call<Obj024CA20C*>(0x021348B0, first);
    target->mField0x204 |= 0x00001000u;
    Singleton024CA20C* singleton = gabi::call<Singleton024CA20C*>(0x0211CF98, gabi::load<u32>(kSingletonSlot));
    singleton->mRegistered0x14 = 1u;
    return gabi::ea(singleton);
}

VERIFY(0x024CA20C, setBitsField0x204_024CA20C);
