#include "paintsplash.h"

struct Target022AB684 {
    u8 _opaque;
};

struct Global022AB684 {
    u8 _pad0x1C[0x1C];
    gptr<Target022AB684> mTarget0x1C;
};

PAINTSPLASH_OFFSET(Global022AB684, mTarget0x1C, 0x1C);

static void storeScaledValues_022AB684(f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x022AB684, void, first, second);
    Target022AB684* target = gabi::call<Target022AB684*>(0x022A50FCu, gabi::at<Global022AB684>(gabi::load<u32>(0x100B5F24u & ~3u)));
    gabi::call<void>(0x02295058u, target, first, second, gabi::load<f32>(0x1002DA18u & ~3u), gabi::load<f32>(0x1002DA18u & ~3u));
}

VERIFY(0x022AB684, storeScaledValues_022AB684);
