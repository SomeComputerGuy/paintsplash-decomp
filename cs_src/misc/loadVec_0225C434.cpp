#include "paintsplash.h"

struct Out0225C434 {
    be<f32> mField0x0;
    be<f32> mField0x4;
    be<f32> mField0x8;
};

struct Mid0225C434 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

struct Mid20225C434 {
    u8 _pad0x164[0x164];
    be<u32> mField0x164;
};

PAINTSPLASH_OFFSET(Out0225C434, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Mid0225C434, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Mid20225C434, mField0x164, 0x164);

static void loadVec_0225C434(Out0225C434* out, u32 src)
{
    PAINTSPLASH_FUNC(0x0225C434, void, out, src);
    f32 fallback = *gabi::at<be<f32>>(0x1002A628u);
    f32 v0 = fallback, v8 = fallback, v4 = fallback;
    u8* first = (v4 = fallback, gabi::call<u8*>(0x0225A598, gabi::at<u8>(src)));
    if (first) {
        u32 midPtr = (u32)gabi::at<Mid0225C434>(gabi::ea(first))->mField0x8;
        u8* second = gabi::call<u8*>(0x02379F54, gabi::at<u8>(midPtr), 0u);
        if (second) {
            u32 q = (u32)gabi::at<Mid20225C434>(gabi::ea(second))->mField0x164;
            (v0 = gabi::load<f32>(q), v8 = gabi::load<f32>(q + 8u), v4 = gabi::load<f32>(q + 4u));
        }
    }
    (out->mField0x4 = v4, out->mField0x8 = v8, out->mField0x0 = v0);
}

VERIFY(0x0225C434, loadVec_0225C434);
