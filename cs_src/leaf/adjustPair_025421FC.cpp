#include "paintsplash.h"

struct Triple025421FC {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

struct Flagged025421FC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged025421FC, mField0x14, 0x14);

static void adjustPair_025421FC(u32 arg1)
{
    PAINTSPLASH_FUNC(0x025421FC, void, arg1);
    u32 saved = gabi::call<u32>(0x0226DBCC, arg1);
    Triple025421FC* triple = gabi::at<Triple025421FC>(gabi::call<u32>(0x022613F0, saved));
    gabi::Local<Triple025421FC> pair;
    pair->mX0x0 = triple->mX0x0, pair->mY0x4 = triple->mY0x4, pair->mZ0x8 = triple->mZ0x8, pair->mY0x4 = gabi::fadds_ppc(pair->mY0x4, gabi::load<f32>(0x10074D40u));
    f32 current = gabi::call<f32>(0x02280CB8, gabi::load<u32>(0x100B5EFCu), pair.get(), 1u, gabi::load<f32>(0x10074D44u));
    current = gabi::fsubs_ppc(gabi::call<f32>(0x02260AF4, saved), current);
    f32 result = gabi::fadds_ppc(current, gabi::call<f32>(0x0225D490, saved));
    gabi::call<void>(0x022637B8, saved, result);
    Flagged025421FC* flagged = gabi::at<Flagged025421FC>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    flagged->mField0x14 = 1;
}

VERIFY(0x025421FC, adjustPair_025421FC);
