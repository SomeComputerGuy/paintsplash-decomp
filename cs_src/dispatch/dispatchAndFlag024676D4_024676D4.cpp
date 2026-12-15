#include "paintsplash.h"

struct InnerHolder024676D4 {
    u8 _pad0x3C[0x3C];
    be<u32> mFn0x3C;
};

struct OuterHolder024676D4 {
    u8 _pad0x34[0x34];
    gptr<InnerHolder024676D4> mInner0x34;
};

struct Flagged024676D4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

static void dispatchAndFlag024676D4_024676D4(void* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x024676D4, void, self, first, second, third);
    void* global = gabi::at<void>(*gabi::at<be<u32>>(0x100B5F64u));
    void* found = gabi::call<void*>(0x022352D4, global, self, 0u);
    if (found) {
        void* globalAgain = gabi::at<void>(*gabi::at<be<u32>>(0x100B5F64u));
        void* foundAgain = gabi::call<void*>(0x022352D4, globalAgain, self, 0u);
        InnerHolder024676D4* inner = gabi::at<OuterHolder024676D4>(gabi::ea(foundAgain))->mInner0x34.get();
        u32 fn = inner->mFn0x3C;
        gabi::call_ptr<void>(fn, foundAgain, first, second, third);
    }
    Flagged024676D4* flagged = gabi::call<Flagged024676D4*>(0x0211CF98, gabi::at<void>(*gabi::at<be<u32>>(0x100B5F3Cu)));
    *gabi::at<be<u32>>(gabi::ea(flagged) + 0x14u) = 1;
}

VERIFY(0x024676D4, dispatchAndFlag024676D4_024676D4);
