#include "paintsplash.h"

struct Object023DBC00 {
    u8 _opaque;
};

struct HeldWord023DBC00 {
    be<u32> mValue0x0;
};

PAINTSPLASH_OFFSET(HeldWord023DBC00, mValue0x0, 0x0);

static u32 incrementCounterAtSlot_023DBC00(Object023DBC00* self)
{
    PAINTSPLASH_FUNC(0x023DBC00, u32, self);
    u32 slot = gabi::ea(self) + 0x48A868u;
    gabi::store<u32>(slot, gabi::load<u32>(slot + 0x4u));
    u32 value = gabi::load<u32>(slot + 0x4u);
    gabi::Local<HeldWord023DBC00> held;
    held->mValue0x0.set(value);
    gabi::call<void>(0x023DBBCCu, self, held.get());
    gabi::store<u32>(slot + 0x4u, gabi::load<u32>(slot + 0x4u) + 1u);
    return value;
}

VERIFY(0x023DBC00, incrementCounterAtSlot_023DBC00);
