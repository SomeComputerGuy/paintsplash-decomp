#include "paintsplash.h"

struct SoundArchiveReader026D0370 {
    u8 _opaque;
};

struct SoundArchive026D0370 {
    gptr<SoundArchiveReader026D0370> mReader;
};

PAINTSPLASH_OFFSET(SoundArchive026D0370, mReader, 0x0);

static u32 isAvailable_026D0370(SoundArchive026D0370* self)
{
    PAINTSPLASH_FUNC(0x026D0370, u32, self);
    return self->mReader.get() != nullptr ? 1u : 0u;
}

VERIFY(0x026D0370, isAvailable_026D0370);
