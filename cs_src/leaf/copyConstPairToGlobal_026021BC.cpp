#include "paintsplash.h"

struct SourceFloats026021BC {
    u8 _pad0x20[0x20];
    be<f32> mField0x20;
    be<f32> mField0x24;
};

struct DestFloats026021BC {
    u8 _pad0x6C[0x6C];
    be<f32> mField0x6C;
    be<f32> mField0x70;
    be<f32> mField0x74;
};

PAINTSPLASH_OFFSET(SourceFloats026021BC, mField0x20, 0x20);
PAINTSPLASH_OFFSET(SourceFloats026021BC, mField0x24, 0x24);
PAINTSPLASH_OFFSET(DestFloats026021BC, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(DestFloats026021BC, mField0x70, 0x70);
PAINTSPLASH_OFFSET(DestFloats026021BC, mField0x74, 0x74);

static void copyConstPairToGlobal_026021BC()
{
    PAINTSPLASH_FUNC(0x026021BC, void);
    SourceFloats026021BC* source = gabi::at<SourceFloats026021BC>(0x1008D000u);
    DestFloats026021BC* dest = gabi::at<DestFloats026021BC>(0x10166900u);
    dest->mField0x6C = source->mField0x20, dest->mField0x74 = source->mField0x24, dest->mField0x70 = source->mField0x24;
}

VERIFY(0x026021BC, copyConstPairToGlobal_026021BC);
