#include "paintsplash.h"

struct Vec3Words025944B8 {
    be<u32> mWord0x0;
    be<u32> mWord0x4;
    be<u32> mWord0x8;
};

struct DoneTarget025944B8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct DoneHolder025944B8 {
    gptr<DoneTarget025944B8> mTarget;
};

PAINTSPLASH_OFFSET(DoneTarget025944B8, mField0x14, 0x14);

static u32 copyVec3Result_025944B8(Vec3Words025944B8* output, u32 source)
{
    PAINTSPLASH_FUNC(0x025944B8, u32, output, source);
    u32 converted = gabi::call<u32>(0x0211E564, source);
    u32 fetched = gabi::call<u32>(0x0265E8E0, converted);
    u32 selected = gabi::call<u32>(0x02658F0C, fetched, converted);
    u32 result = gabi::call<u32>(0x0211CF98, gabi::ea(gabi::at<DoneHolder025944B8>(0x100B5F3Cu)->mTarget.get()));
    gabi::at<DoneTarget025944B8>(result)->mField0x14 = 1;
    if ((s32)selected == 0) {
        f32 constant = gabi::at<be<f32>>(0x10083AECu)[0];
        gabi::at<be<f32>>(gabi::ea(output) + 4)[0] = constant;
        gabi::at<be<f32>>(gabi::ea(output) + 8)[0] = gabi::at<be<f32>>(gabi::ea(output) + 4)[0];
        gabi::at<be<f32>>(gabi::ea(output))[0] = gabi::at<be<f32>>(gabi::ea(output) + 8)[0];
        return result;
    }
    u32 values = gabi::call<u32>(0x026618A4, selected);
    u32 word0 = gabi::at<Vec3Words025944B8>(values)->mWord0x0;
    output->mWord0x0 = word0;
    u32 word1 = gabi::at<Vec3Words025944B8>(values)->mWord0x4;
    output->mWord0x4 = word1 ^ output->mWord0x0 ^ word0;
    u32 word2 = gabi::at<Vec3Words025944B8>(values)->mWord0x8;
    output->mWord0x8 = word2 ^ output->mWord0x4 ^ word1;
    return values;
}

VERIFY(0x025944B8, copyVec3Result_025944B8);
