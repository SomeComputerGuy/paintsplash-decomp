#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;

struct Singleton024CA4BC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024CA4BC, mRegistered0x14, 0x14);

struct Obj024CA4BC {
    u8 _pad0x0[0x120];
    be<u32> mField0x120;
};

PAINTSPLASH_OFFSET(Obj024CA4BC, mField0x120, 0x120);

static u32 clearBitsField0x120_024CA4BC(u32 object)
{
    PAINTSPLASH_FUNC(0x024CA4BC, u32, object);
    u32 first = gabi::call<u32>(0x02414A40, object);
    Obj024CA4BC* target = gabi::call<Obj024CA4BC*>(0x021348B0, first);
    target->mField0x120 &= 0xFFFFFDFFu;
    Singleton024CA4BC* singleton = gabi::call<Singleton024CA4BC*>(0x0211CF98, gabi::load<u32>(kSingletonSlot));
    singleton->mRegistered0x14 = 1u;
    return gabi::ea(singleton);
}

VERIFY(0x024CA4BC, clearBitsField0x120_024CA4BC);
