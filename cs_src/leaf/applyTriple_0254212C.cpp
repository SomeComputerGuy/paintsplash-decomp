#include "paintsplash.h"

struct Triple0254212C {
    be<f32> mX0x0;
    be<f32> mY0x4;
    be<f32> mZ0x8;
};

struct Flagged0254212C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Flagged0254212C, mField0x14, 0x14);

static void applyTriple_0254212C(f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
    PAINTSPLASH_FUNC(0x0254212C, void, arg1, arg2, arg3, arg4);
    Flagged0254212C* flagged = gabi::at<Flagged0254212C>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)));
    gabi::Local<Triple0254212C> triple;
    triple->mX0x0 = arg1, triple->mY0x4 = gabi::fadds_ppc(arg2, gabi::load<f32>(0x10074D40u)), triple->mZ0x8 = arg3;
    gabi::call<void>(0x02280CB8, gabi::load<u32>(0x100B5EFCu), triple.get(), 1u, arg4);
    flagged->mField0x14 = 1;
}

VERIFY(0x0254212C, applyTriple_0254212C);
