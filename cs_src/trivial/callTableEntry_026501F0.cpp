#include "paintsplash.h"

struct Object026501F0 {
    u8 _pad0x1658[0x1658];
    be<u32> mEntries0x1658;
};

PAINTSPLASH_OFFSET(Object026501F0, mEntries0x1658, 0x1658);

static void callTableEntry_026501F0(Object026501F0* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x026501F0, void, self, index, value);
    u32 entry = gabi::load<u32>(gabi::ea(&self->mEntries0x1658) + (index << 2));
    gabi::call<void>(0x0263B4F0, entry, value);
}

VERIFY(0x026501F0, callTableEntry_026501F0);
