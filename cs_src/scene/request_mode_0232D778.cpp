#include "paintsplash.h"

struct RequestSource0232D778 {
    u8 _pad0x0[0x24];
    be<s32> mMode;
    u8 _pad0x28[0x40];
    be<u8> mField0x68;
    u8 _pad0x69[0x74];
    be<u8> mField0xDD;
};

PAINTSPLASH_OFFSET(RequestSource0232D778, mMode, 0x24);
PAINTSPLASH_OFFSET(RequestSource0232D778, mField0x68, 0x68);
PAINTSPLASH_OFFSET(RequestSource0232D778, mField0xDD, 0xDD);

static void requestMode_0232D778(u32 self, s32 arg)
{
    PAINTSPLASH_FUNC(0x0232D778, void, self, arg);
    RequestSource0232D778* source = gabi::call<RequestSource0232D778*>(0x0231F088, self);
    if (source->mField0xDD != 0) {
        return;
    }
    u32 mode;
    if (arg == 0) {
        mode = source->mMode == -1 ? 13u : 12u;
    } else if (source->mField0x68 != 0) {
        mode = 13u;
    } else {
        mode = 12u;
    }
    gabi::call<void>(0x0224D840, mode, self, 0u);
}

VERIFY(0x0232D778, requestMode_0232D778);
