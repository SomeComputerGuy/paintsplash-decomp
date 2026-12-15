#include "paintsplash.h"

struct Object024BAE48 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object024BAE48, mField0x4, 0x4);

static void markGlobalDirty_024BAE48()
{
    u32 global = gabi::load<u32>(0x100B5F3Cu);
    u32 target = gabi::call<u32>(0x0211CF98, global);
    gabi::store<u32>(target + 0x14u, 1u);
}

static void storeByteThroughChain_024BAE48(Object024BAE48* self, u32 value)
{
    PAINTSPLASH_FUNC(0x024BAE48, void, self, value);
    if ((self->mField0x0.get() | self->mField0x4.get()) == 0) return;
    u32 object = gabi::call<u32>(0x02414A40, self);
    if (!object) return;
    object = gabi::call<u32>(0x02414A40, self);
    object = gabi::call<u32>(0x02134D2C, object);
    gabi::store<u8>(object + 0x160u, (u8)value); markGlobalDirty_024BAE48();
}

VERIFY(0x024BAE48, storeByteThroughChain_024BAE48);
