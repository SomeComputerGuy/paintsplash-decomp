#include "paintsplash.h"

struct LinkedObject021585F4 {
    u8 _pad0x98[0x98];
    be<u32> mField0x98;
    be<u32> mField0x9C;
    u8 _pad0xA0[0x178];
    be<u32> mField0x218;
    be<u32> mField0x21C;
};

struct LocalPair021585F4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(LinkedObject021585F4, mField0x98, 0x98);
PAINTSPLASH_OFFSET(LinkedObject021585F4, mField0x9C, 0x9C);
PAINTSPLASH_OFFSET(LinkedObject021585F4, mField0x218, 0x218);
PAINTSPLASH_OFFSET(LinkedObject021585F4, mField0x21C, 0x21C);
PAINTSPLASH_OFFSET(LocalPair021585F4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(LocalPair021585F4, mField0x4, 0x4);

static void updateLinkedObject021585F4(LinkedObject021585F4* self)
{
    PAINTSPLASH_FUNC(0x021585F4, void, self);
    if ((self->mField0x218 | self->mField0x21C) == 0) {
        return;
    }
    if (gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x218u) == 0) {
        return;
    }
    u32 locked = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x218u);
    u32 singleton = gabi::call<u32>(0x02134AD0, locked);
    u32 entry = gabi::load<u32>(singleton + gabi::load<u32>(singleton + 0x57CCu) * 0x28u + 0x38u);
    u32 vtable = gabi::load<u32>(entry + 0x24u);
    u32 called = gabi::call_ptr<u32>(gabi::load<u32>(vtable + 0xB4u), entry);
    gabi::FrameLocal<LocalPair021585F4> local(8u);
    local->mField0x0 = gabi::load<u32>(called + 0x98u), local->mField0x4 = gabi::load<u32>(called + 0x9Cu);
    u32 result = gabi::call<u32>(0x02414A40, local.get());
    gabi::call<void>(0x025A5524, result, 0u, 1u);
}

VERIFY(0x021585F4, updateLinkedObject021585F4);
