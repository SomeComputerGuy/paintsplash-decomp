#include "paintsplash.h"

struct ArchiveAddressCacheVtable026D36A8 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct ArchiveAddressCache026D36A8 {
    u8 _pad0x8[0x8];
    gptr<ArchiveAddressCacheVtable026D36A8> mVtable;
};

PAINTSPLASH_OFFSET(ArchiveAddressCache026D36A8, mVtable, 0x8);
PAINTSPLASH_OFFSET(ArchiveAddressCacheVtable026D36A8, mFunc0x2C, 0x2C);

static const void* fileAddress_026D36A8(ArchiveAddressCache026D36A8* self, u32 id)
{
    PAINTSPLASH_FUNC(0x026D36A8, const void*, self, id);
    return gabi::tail_ptr<const void*>(self->mVtable->mFunc0x2C, self, id);
}

VERIFY(0x026D36A8, fileAddress_026D36A8);
