#include "paintsplash.h"

struct WaveArchiveHeader026F6A1C {
    be<u8> mBytes;
};

struct WaveArchiveReader026F6A1C {
    be<u32> mHeader;
    be<u32> mTable;
    be<u32> mCachedAddresses;
    be<u8> mValid;
};

PAINTSPLASH_OFFSET(WaveArchiveReader026F6A1C, mTable, 0x04);
PAINTSPLASH_OFFSET(WaveArchiveReader026F6A1C, mCachedAddresses, 0x08);
PAINTSPLASH_OFFSET(WaveArchiveReader026F6A1C, mValid, 0x0C);

static WaveArchiveReader026F6A1C* constructWaveReader026F6A1C(WaveArchiveReader026F6A1C* reader, const WaveArchiveHeader026F6A1C* header, u32 useCache)
{
    PAINTSPLASH_FUNC(0x026F6A1C, WaveArchiveReader026F6A1C*, reader, header, useCache);
    if (!reader) reader = gabi::call<WaveArchiveReader026F6A1C*>(0x02413DAC, 0x10);
    if (!reader) return reader;
    reader->mTable = 0, reader->mValid = 0, reader->mCachedAddresses = 0, reader->mHeader = 0;
    gabi::call<void>(0x026F23E0, reader, header, useCache);
    return reader;
}

VERIFY(0x026F6A1C, constructWaveReader026F6A1C);
