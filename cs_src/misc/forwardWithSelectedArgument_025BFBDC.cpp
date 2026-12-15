#include "paintsplash.h"

struct Source025BFBDC {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Source025BFBDC, mField0x2C, 0x2C);

struct GlobalInner025BFBDC {
    u8 _pad0x45[0x45];
    be<u8> mField0x45;
};

PAINTSPLASH_OFFSET(GlobalInner025BFBDC, mField0x45, 0x45);

struct GlobalHolder025BFBDC {
    gptr<GlobalInner025BFBDC> mInstance;
};

static void forwardWithSelectedArgument_025BFBDC(u32 argument, Source025BFBDC* source)
{
    PAINTSPLASH_FUNC(0x025BFBDC, void, argument, source);
    u32 value = source->mField0x2C;
    if (value != 0) {
        gabi::call<void>(0x025BFB48, argument, value);
        return;
    }
    if (gabi::at<GlobalHolder025BFBDC>(0x100B5F40u)->mInstance->mField0x45 == 0) {
        gabi::call<void>(0x025BFB48, argument, 0x10087C80u);
    } else {
        gabi::call<void>(0x025BFB48, argument, 0x10087C90u);
    }
}

VERIFY(0x025BFBDC, forwardWithSelectedArgument_025BFBDC);
