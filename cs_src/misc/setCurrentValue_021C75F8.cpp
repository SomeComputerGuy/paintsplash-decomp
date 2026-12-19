#include "paintsplash.h"
#include "Class_021C74B4.h"

static u32 setCurrentValue_021C75F8(Class_021C74B4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021C75F8, u32, self, value);
    if ((u32)self->field_0xA0 == value) {
        return gabi::ea(self);
    }
    self->field_0xA0 = value;
    u32 stored = (u32)self->field_0xA0;
    u32 byteOffset = ((stored << 2) | (stored >> 30)) & 0xFFFFFFFCu;
    u32 entry = gabi::load<u32>(gabi::ea(self) + byteOffset + 0xA4u);
    self->field_0x98 = entry;
    u32 applied = gabi::call<u32>(0x021C8B70, entry);
    self->mState0x9C = applied;
    return applied;
}

VERIFY(0x021C75F8, setCurrentValue_021C75F8);
