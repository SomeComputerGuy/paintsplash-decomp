#include "paintsplash.h"

struct SourceFloats0263CD84 {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    be<f32> mField0x10;
};

struct DestFloats0263CD84 {
    u8 _pad0x5C[0x5C];
    be<f32> mField0x5C;
    be<f32> mField0x60;
    be<f32> mField0x64;
};

PAINTSPLASH_OFFSET(SourceFloats0263CD84, mField0xC, 0xC);
PAINTSPLASH_OFFSET(SourceFloats0263CD84, mField0x10, 0x10);
PAINTSPLASH_OFFSET(DestFloats0263CD84, mField0x5C, 0x5C);
PAINTSPLASH_OFFSET(DestFloats0263CD84, mField0x60, 0x60);
PAINTSPLASH_OFFSET(DestFloats0263CD84, mField0x64, 0x64);

static void copyConstPairToGlobal_0263CD84()
{
    PAINTSPLASH_FUNC(0x0263CD84, void);
    SourceFloats0263CD84* source = gabi::at<SourceFloats0263CD84>(0x10093140u);
    DestFloats0263CD84* dest = gabi::at<DestFloats0263CD84>(0x10166A00u);
    dest->mField0x5C = source->mField0xC, dest->mField0x64 = source->mField0x10, dest->mField0x60 = source->mField0x10;
}

VERIFY(0x0263CD84, copyConstPairToGlobal_0263CD84);
