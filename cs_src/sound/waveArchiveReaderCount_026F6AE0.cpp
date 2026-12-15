#include "paintsplash.h"

struct WaveTable026F6AE0 {
    be<u32> mCount0x0;
};

struct WaveArchiveReader026F6AE0 {
    u8 _pad0x4[0x4];
    gptr<WaveTable026F6AE0> mTable0x4;
    u8 _pad0x8[0x4];
    be<u8> mValid0xC;
};

PAINTSPLASH_OFFSET(WaveArchiveReader026F6AE0, mTable0x4, 0x4);
PAINTSPLASH_OFFSET(WaveArchiveReader026F6AE0, mValid0xC, 0xC);

static u32 waveArchiveReaderCount_026F6AE0(WaveArchiveReader026F6AE0* self)
{
    PAINTSPLASH_FUNC(0x026F6AE0, u32, self);
    if (self->mValid0xC == 0) return 0;
    return self->mTable0x4->mCount0x0;
}

VERIFY(0x026F6AE0, waveArchiveReaderCount_026F6AE0);
