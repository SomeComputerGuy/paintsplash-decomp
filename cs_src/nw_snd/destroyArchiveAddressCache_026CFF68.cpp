#include "paintsplash.h"

struct ArchiveAddressCacheCS {
    u8 _pad0x0C[0x0C];
    u8 mLoader[1];
};

struct ArchiveAddressCacheFieldsCS {
    u8 _pad0x214[0x214];
    be<u32> mField0x214;
};

PAINTSPLASH_OFFSET(ArchiveAddressCacheFieldsCS, mField0x214, 0x214);

static void destroyArchiveAddressCache_026CFF68(ArchiveAddressCacheCS* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026CFF68, void, self, flags);
    if (self == nullptr) return;
    reinterpret_cast<ArchiveAddressCacheFieldsCS*>(self)->mField0x214 = 0x100AB5B8u; gabi::call<void>(0x026CFF40, self->mLoader, 0u); if ((flags & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026CFF68, destroyArchiveAddressCache_026CFF68);
