#include "paintsplash.h"

struct SourceFloats02614508 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
    be<f32> mField0x8;
};

struct DestFloats02614508 {
    u8 _pad0x84[0x84];
    be<f32> mField0x84;
    be<f32> mField0x88;
    be<f32> mField0x8C;
};

PAINTSPLASH_OFFSET(SourceFloats02614508, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SourceFloats02614508, mField0x8, 0x8);
PAINTSPLASH_OFFSET(DestFloats02614508, mField0x84, 0x84);
PAINTSPLASH_OFFSET(DestFloats02614508, mField0x88, 0x88);
PAINTSPLASH_OFFSET(DestFloats02614508, mField0x8C, 0x8C);

static void copyConstPairToGlobal_02614508()
{
    PAINTSPLASH_FUNC(0x02614508, void);
    SourceFloats02614508* source = gabi::at<SourceFloats02614508>(0x1008FF00u);
    DestFloats02614508* dest = gabi::at<DestFloats02614508>(0x10166900u);
    dest->mField0x84 = source->mField0x4, dest->mField0x8C = source->mField0x8, dest->mField0x88 = source->mField0x8;
}

VERIFY(0x02614508, copyConstPairToGlobal_02614508);
