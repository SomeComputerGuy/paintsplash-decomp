#include "paintsplash.h"

struct Reader026F5608 {
    u8 _opaque;
};

struct SoundObject026F5608 {
    u8 _pad0x4[0x4];
    gptr<Reader026F5608> mReader;
};

PAINTSPLASH_OFFSET(SoundObject026F5608, mReader, 0x4);

static u32 isAvailableAt4_026F5608(SoundObject026F5608* self)
{
    PAINTSPLASH_FUNC(0x026F5608, u32, self);
    return self->mReader.get() != nullptr ? 1u : 0u;
}

VERIFY(0x026F5608, isAvailableAt4_026F5608);
