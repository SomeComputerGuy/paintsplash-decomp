#include "paintsplash.h"

struct FetchStream026A3B00 {
    be<u32> mInstruction;
    be<u32> mFormat;
    be<u32> mDivisor;
};

struct AttrEncoding026A3B00 {
    u8 _pad0x1[0x1];
    be<u8> mChannels0x1;
    be<u8> mFetchKind0x2;
    be<u8> mSignMode0x3;
    be<u32> mSelectors0x4;
};

struct Program026A3B00 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(FetchStream026A3B00, mInstruction, 0);
PAINTSPLASH_OFFSET(FetchStream026A3B00, mFormat, 0x4);
PAINTSPLASH_OFFSET(FetchStream026A3B00, mDivisor, 0x8);
PAINTSPLASH_OFFSET(AttrEncoding026A3B00, mChannels0x1, 0x1);
PAINTSPLASH_OFFSET(AttrEncoding026A3B00, mFetchKind0x2, 0x2);
PAINTSPLASH_OFFSET(AttrEncoding026A3B00, mSignMode0x3, 0x3);
PAINTSPLASH_OFFSET(AttrEncoding026A3B00, mSelectors0x4, 0x4);
PAINTSPLASH_OFFSET(Program026A3B00, mField0x20, 0x20);

static void setStreamFormat026A3B00(Program026A3B00* program, u32 streamBase, u32 stream, u32 format)
{
    PAINTSPLASH_FUNC(0x026A3B00, void, program, streamBase, stream, format);
    FetchStream026A3B00* descriptor = gabi::call<FetchStream026A3B00*>(0x026A3908, program, streamBase, stream);
    AttrEncoding026A3B00* encoding = gabi::at<AttrEncoding026A3B00>(0x1009ED0Cu + (format & 63u) * 8u + ((descriptor == nullptr) ? 0u : 0u));
    u32 instruction = __builtin_bswap32((u32)descriptor->mInstruction), control = __builtin_bswap32((u32)descriptor->mFormat), numeric = (format & 0x800u) ? 2u : ((format >> 8) & 1u), selectors = (u32)encoding->mSelectors0x4, divisor = __builtin_bswap32((u32)descriptor->mDivisor);
    instruction = (instruction & ~0xFC000000u) | (((u32)encoding->mFetchKind0x2 << 26) & 0xFC000000u),
    control = (control & ~0x30000000u) | (numeric << 28),
    control = (control & ~0xE00u) | (((selectors << 17) | (selectors >> 15)) & 0xE00u),
    control = (control & ~0x7000u) | (((selectors << 28) | (selectors >> 4)) & 0x7000u),
    control = (control & ~0x38000u) | ((selectors << 7) & 0x38000u),
    control = (control & ~0x1C0000u) | (((selectors << 18) | (selectors >> 14)) & 0x1C0000u),
    control = (control & ~0x40000000u) | ((format << 21) & 0x40000000u),
    control = (control & ~0xFC00000u) | (((u32)encoding->mChannels0x1 << 22) & 0xFC00000u),
    descriptor->mInstruction = __builtin_bswap32(instruction),
    descriptor->mFormat = __builtin_bswap32(control),
    descriptor->mDivisor = __builtin_bswap32((divisor & ~0x30000u) | (((u32)encoding->mSignMode0x3 << 16) & 0x30000u));
}

VERIFY(0x026A3B00, setStreamFormat026A3B00);
