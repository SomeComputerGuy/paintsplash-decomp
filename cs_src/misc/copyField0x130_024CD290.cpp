#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;
static constexpr u32 kSourceFloat = 0x1005C478u;

struct Singleton024CD290 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024CD290, mRegistered0x14, 0x14);

struct Obj024CD290 {
    u8 _pad0x0[0x130];
    be<f32> mField0x130;
};

PAINTSPLASH_OFFSET(Obj024CD290, mField0x130, 0x130);

static u32 copyField0x130_024CD290(u32 object)
{
    PAINTSPLASH_FUNC(0x024CD290, u32, object);
    u32 first = gabi::call<u32>(0x02414A40, object);
    Obj024CD290* target = gabi::call<Obj024CD290*>(0x021348B0, first);
    target->mField0x130 = gabi::load<f32>(kSourceFloat);
    Singleton024CD290* singleton = gabi::call<Singleton024CD290*>(0x0211CF98, gabi::load<u32>(kSingletonSlot));
    singleton->mRegistered0x14 = 1u;
    return gabi::ea(singleton);
}

VERIFY(0x024CD290, copyField0x130_024CD290);
