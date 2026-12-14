#include "paintsplash.h"

struct Nested0271C0E0 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Nested0271C0E0, mField0x34, 0x34);

struct Object0271C0E0 {
    u8 _pad0x998[0x998];
    gptr<Nested0271C0E0> mField0x998;
};

PAINTSPLASH_OFFSET(Object0271C0E0, mField0x998, 0x998);

static u32 getLinkedField0x34OrFallback_0271C0E0(Object0271C0E0* self)
{
    PAINTSPLASH_FUNC(0x0271C0E0, u32, self);
    Nested0271C0E0* nested = self->mField0x998;
    if (nested) return nested->mField0x34;
    return gabi::call<u32>(0x0271A9CC, gabi::ea(self) + 0x48u);
}

VERIFY(0x0271C0E0, getLinkedField0x34OrFallback_0271C0E0);
