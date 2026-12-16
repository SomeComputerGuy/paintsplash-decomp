#include "paintsplash.h"

struct FetchStream026A3AD4 {
    be<u32> mInstruction;
};

PAINTSPLASH_OFFSET(FetchStream026A3AD4, mInstruction, 0x0);

static void setStreamLocation_026A3AD4(u8* program, u32 stream, u32 argument, u32 location)
{
    PAINTSPLASH_FUNC(0x026A3AD4, void, program, stream, argument, location);
    FetchStream026A3AD4* descriptor = gabi::call<FetchStream026A3AD4*>(0x026A3908, program, stream, argument, location);
    u32 instruction = __builtin_bswap32((u32)descriptor->mInstruction);
    descriptor->mInstruction = __builtin_bswap32((instruction & ~0xF00u) | ((location << 8) & 0xF00u));
}

VERIFY(0x026A3AD4, setStreamLocation_026A3AD4);
