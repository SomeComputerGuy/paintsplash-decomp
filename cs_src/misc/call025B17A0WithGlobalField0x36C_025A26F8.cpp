#include "paintsplash.h"

struct Linked025A26F8 {
    u8 _opaque;
};

struct Global025A26F8 {
    u8 _pad0x36C[0x36C];
    gptr<Linked025A26F8> mField0x36C;
};

PAINTSPLASH_OFFSET(Global025A26F8, mField0x36C, 0x36C);

static u32 call025B17A0WithGlobalField0x36C_025A26F8()
{
    PAINTSPLASH_FUNC(0x025A26F8, u32);
    Global025A26F8* global = gabi::at<Global025A26F8>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u));
    return gabi::call<u32>(0x025B17A0, global->mField0x36C.get());
}

VERIFY(0x025A26F8, call025B17A0WithGlobalField0x36C_025A26F8);
