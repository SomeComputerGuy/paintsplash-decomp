#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;

struct Singleton024CA250 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024CA250, mRegistered0x14, 0x14);

struct Obj024CA250 {
    u8 _pad0x0[0x2B6B];
    be<u8> mField0x2B6B;
};

PAINTSPLASH_OFFSET(Obj024CA250, mField0x2B6B, 0x2B6B);

static u32 setField0x2B6B_024CA250(u32 object)
{
    PAINTSPLASH_FUNC(0x024CA250, u32, object);
    u32 first = gabi::call<u32>(0x02414A40, object);
    Obj024CA250* target = gabi::call<Obj024CA250*>(0x021348B0, first);
    target->mField0x2B6B = 1;
    Singleton024CA250* singleton = gabi::call<Singleton024CA250*>(0x0211CF98, gabi::load<u32>(kSingletonSlot));
    singleton->mRegistered0x14 = 1u;
    return gabi::ea(singleton);
}

VERIFY(0x024CA250, setField0x2B6B_024CA250);
