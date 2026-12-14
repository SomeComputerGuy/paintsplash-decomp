#include "paintsplash.h"

struct Linked025A2D38 {
    u8 _opaque;
};

struct Global025A2D38 {
    u8 _pad0x36C[0x36C];
    gptr<Linked025A2D38> mField0x36C;
};

PAINTSPLASH_OFFSET(Global025A2D38, mField0x36C, 0x36C);

static void call025B1A6CWithGlobalField0x36C_025A2D38(f32 value)
{
    PAINTSPLASH_FUNC(0x025A2D38, void, value);
    Global025A2D38* global = gabi::at<Global025A2D38>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u));
    gabi::call<void>(0x025B1A6C, global->mField0x36C.get(), value);
}

VERIFY(0x025A2D38, call025B1A6CWithGlobalField0x36C_025A2D38);
