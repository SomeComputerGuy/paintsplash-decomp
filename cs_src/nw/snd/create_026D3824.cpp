#include "paintsplash.h"

struct SoundArchiveReader026D3824 {
    u8 _pad0x38[0x38];
    be<u32> mStrings;
    be<u32> mInfo;
    be<u32> mFiles;
};

PAINTSPLASH_OFFSET(SoundArchiveReader026D3824, mStrings, 0x38);
PAINTSPLASH_OFFSET(SoundArchiveReader026D3824, mInfo, 0x3C);
PAINTSPLASH_OFFSET(SoundArchiveReader026D3824, mFiles, 0x40);

static SoundArchiveReader026D3824* create_026D3824(SoundArchiveReader026D3824* self)
{
    PAINTSPLASH_FUNC(0x026D3824, SoundArchiveReader026D3824*, self);
    if (gabi::ea(self) == 0) {
        self = gabi::call<SoundArchiveReader026D3824*>(0x02413DACu, 0x44u);
    }
    if (gabi::ea(self) != 0) {
        self->mStrings = 0; self->mFiles = 0; self->mInfo = 0;
    }
    return self;
}

VERIFY(0x026D3824, create_026D3824);
