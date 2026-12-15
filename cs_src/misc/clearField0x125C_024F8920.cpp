#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;

struct Singleton024F8920 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024F8920, mRegistered0x14, 0x14);

struct Obj024F8920 {
    u8 _pad0x0[0x125C];
    be<u32> mField0x125C;
};

PAINTSPLASH_OFFSET(Obj024F8920, mField0x125C, 0x125C);

static u32 clearField0x125C_024F8920(u32 object)
{
    PAINTSPLASH_FUNC(0x024F8920, u32, object);
    u32 first = gabi::call<u32>(0x02414A40, object);
    u32 second = gabi::call<u32>(0x021348B0, first);
    Obj024F8920* target = gabi::call<Obj024F8920*>(0x021B5718, second);
    target->mField0x125C = 0;
    Singleton024F8920* singleton = gabi::call<Singleton024F8920*>(0x0211CF98, gabi::load<u32>(kSingletonSlot));
    singleton->mRegistered0x14 = 1u;
    return gabi::ea(singleton);
}

VERIFY(0x024F8920, clearField0x125C_024F8920);
