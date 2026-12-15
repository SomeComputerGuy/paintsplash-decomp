#include "paintsplash.h"

struct FetchStream026A3BD8 {
    u8 _pad0x0[0x8];
    be<u32> mDivisor;
};

PAINTSPLASH_OFFSET(FetchStream026A3BD8, mDivisor, 0x8);

static void setStreamDivisor_026A3BD8(u8* program, u32 stream, u32 argument, u32 divisor)
{
    PAINTSPLASH_FUNC(0x026A3BD8, void, program, stream, argument, divisor);
    FetchStream026A3BD8* descriptor = gabi::call<FetchStream026A3BD8*>(0x026A3908, program, stream, argument, divisor);
    u32 control = __builtin_bswap32((u32)descriptor->mDivisor);
    descriptor->mDivisor = __builtin_bswap32((control & ~0xFFFFu) | (divisor & 0xFFFFu));
}

VERIFY(0x026A3BD8, setStreamDivisor_026A3BD8);
