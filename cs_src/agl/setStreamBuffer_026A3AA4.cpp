#include "paintsplash.h"

struct FetchStream026A3AA4 {
    u8 _pad0x4[0x4];
    be<u32> mFormat;
};

PAINTSPLASH_OFFSET(FetchStream026A3AA4, mFormat, 0x4);

static FetchStream026A3AA4* setStreamBuffer_026A3AA4(void* self, void* program, u32 stream, u32 buffer)
{
    PAINTSPLASH_FUNC(0x026A3AA4, FetchStream026A3AA4*, self, program, stream, buffer);
    FetchStream026A3AA4* descriptor = gabi::call<FetchStream026A3AA4*>(0x026A3908, self, program, stream);
    u32 format = __builtin_bswap32((u32)descriptor->mFormat);
    descriptor->mFormat = __builtin_bswap32((format & ~0xFFu) | (buffer & 0xFFu));
    return descriptor;
}

VERIFY(0x026A3AA4, setStreamBuffer_026A3AA4);
