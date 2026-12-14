#include "paintsplash.h"

struct Linked025A271C {
    u8 _opaque;
};

struct Global025A271C {
    u8 _pad0x36C[0x36C];
    gptr<Linked025A271C> mField0x36C;
};

PAINTSPLASH_OFFSET(Global025A271C, mField0x36C, 0x36C);

static void call025B1938WithGlobalField0x36C_025A271C()
{
    PAINTSPLASH_FUNC(0x025A271C, void);
    Global025A271C* global = gabi::at<Global025A271C>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u));
    gabi::call<void>(0x025B1938, global->mField0x36C.get());
}

VERIFY(0x025A271C, call025B1938WithGlobalField0x36C_025A271C);
