#include "paintsplash.h"

struct ArchiveLoader026D2BAC {
    be<u32> mArchive;
    u8 _pad0x208[0x204];
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(ArchiveLoader026D2BAC, mVtable, 0x208);

static ArchiveLoader026D2BAC* create_026D2BAC(ArchiveLoader026D2BAC* self)
{
    PAINTSPLASH_FUNC(0x026D2BAC, ArchiveLoader026D2BAC*, self);
    if (gabi::ea(self) == 0) {
        self = gabi::call<ArchiveLoader026D2BAC*>(0x02413DACu, 0x20Cu);
    }
    if (gabi::ea(self) != 0) {
        self->mArchive = 0; self->mVtable = 0x100AB488u;
    }
    return self;
}

VERIFY(0x026D2BAC, create_026D2BAC);
