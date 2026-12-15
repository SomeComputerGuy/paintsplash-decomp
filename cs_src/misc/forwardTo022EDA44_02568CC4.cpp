#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;
static constexpr u32 kDispatchSlot = 0x100B5F00u;

struct Singleton02568CC4 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton02568CC4, mRegistered0x14, 0x14);

static u32 forwardTo022EDA44_02568CC4(u32 object)
{
    PAINTSPLASH_FUNC(0x02568CC4, u32, object);
    u32 converted = gabi::call<u32>(0x0211E564, object);
    gabi::call<void>(0x022EDA44, gabi::load<u32>(kDispatchSlot), converted);
    Singleton02568CC4* singleton = gabi::call<Singleton02568CC4*>(0x0211CF98, gabi::load<u32>(kSingletonSlot));
    singleton->mRegistered0x14 = 1u;
    return gabi::ea(singleton);
}

VERIFY(0x02568CC4, forwardTo022EDA44_02568CC4);
