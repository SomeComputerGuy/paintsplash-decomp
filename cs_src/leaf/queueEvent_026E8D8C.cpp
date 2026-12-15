#include "paintsplash.h"

struct SlotOut026E8D8C {
    be<u32> mPointer0x0;
};

struct Event026E8D8C {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

struct Object026E8D8C {
    u8 _pad0x2C[0x2C];
    be<u32> mMutex0x2C;
};

PAINTSPLASH_OFFSET(SlotOut026E8D8C, mPointer0x0, 0);
PAINTSPLASH_OFFSET(Event026E8D8C, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Object026E8D8C, mMutex0x2C, 0x2C);

static void queueEvent026E8D8C(Object026E8D8C* self, Event026E8D8C* event, u32 index)
{
    PAINTSPLASH_FUNC(0x026E8D8C, void, self, event, index);
    u32 selfAddress = gabi::ea(self);
    gabi::call<void>(0xC0004738u, gabi::ea(event) + 8u);
    event->mField0x2C = 1u;
    gabi::call<void>(0xC0004708u, selfAddress + 0x2Cu);
    u32 slotAddress = selfAddress + index * 12u;
    gabi::Local<SlotOut026E8D8C> out;
    out->mPointer0x0 = slotAddress + 4u;
    gabi::call<void>(0x026965E0, slotAddress, out.get(), event);
    gabi::call<void>(0xC00047B0u, selfAddress + 0x2Cu);
    gabi::call<void>(0x0274F630, selfAddress + 0x5Cu, 0u, 0u);
}

VERIFY(0x026E8D8C, queueEvent026E8D8C);
