#include "paintsplash.h"

struct Self0231D95C {
    u8 _pad0xD18[0xD18];
    u8 _opaque;
};

static void dispatchSubObjectAndSelf_0231D95C(Self0231D95C* self, u32 firstArg, u32 secondArg)
{
    PAINTSPLASH_FUNC(0x0231D95C, void, self, firstArg, secondArg);
    gabi::call<void>(0x023376E0, gabi::at<u8>(gabi::ea(self) + 0xD18u), secondArg);
    gabi::call<void>(0x0226071C, self, firstArg);
}

VERIFY(0x0231D95C, dispatchSubObjectAndSelf_0231D95C);
