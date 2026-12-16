#include "paintsplash.h"

struct Global0238DEBC {
    u8 _pad0x1C4[0x1C4];
    be<u8> mField0x1C4;
};

struct Inner0238DEBC {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct Arg0238DEBC {
    gptr<Inner0238DEBC> mInner0x00;
};

PAINTSPLASH_OFFSET(Global0238DEBC, mField0x1C4, 0x1C4);
PAINTSPLASH_OFFSET(Inner0238DEBC, mField0x18, 0x18);

static Global0238DEBC* loadGlobal0238DEBC()
{
    return gabi::at<Global0238DEBC>(gabi::load<u32>(0x100B5EC8u));
}

static u32 checkGlobalFlag0238DEBC(u8* self, Arg0238DEBC* arg)
{
    PAINTSPLASH_FUNC(0x0238DEBC, u32, self, arg);
    Global0238DEBC* global = loadGlobal0238DEBC();
    if (global->mField0x1C4 != 0) {
        return 0u;
    }
    u32 value = arg->mInner0x00->mField0x18;
    if (value == 0) {
        return 0u;
    }
    u32 result = gabi::call<u32>(0x0269C92C, gabi::at<u8>(gabi::ea(self) + 0xE0u), value);
    return result == 0 ? 1u : 0u;
}

VERIFY(0x0238DEBC, checkGlobalFlag0238DEBC);
