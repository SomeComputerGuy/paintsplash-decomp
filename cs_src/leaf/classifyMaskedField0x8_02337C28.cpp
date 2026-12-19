#include "paintsplash.h"
#include "Class_02337A7C.h"

static u32 classifyMaskedField0x8_02337C28(Class_02337A7C* self)
{
    PAINTSPLASH_FUNC(0x02337C28, u32, self);
    u32 masked = self->mFlags0x8.get() & 0x1E8u;
    if (masked == 0 || (masked & (masked - 1u)) != 0) return 0u;
    return (masked & self->mFlags0x24.get()) == 0 ? 1u : 2u;
}

VERIFY(0x02337C28, classifyMaskedField0x8_02337C28);
