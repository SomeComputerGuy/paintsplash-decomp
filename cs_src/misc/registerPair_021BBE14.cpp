#include "paintsplash.h"

struct Registered021BBE14 {
    u8 _opaque;
};

static u32 registerPair_021BBE14(Registered021BBE14* self)
{
    PAINTSPLASH_FUNC(0x021BBE14, u32, self);
    gabi::call<void>(0x021BBE04u, self, gabi::at<void>(0x1002136Cu));
    return gabi::call<u32>(0x021BBE0Cu, self, gabi::at<void>(0x1002136Cu));
}

VERIFY(0x021BBE14, registerPair_021BBE14);
