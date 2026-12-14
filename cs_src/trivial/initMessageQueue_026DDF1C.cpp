#include "paintsplash.h"

struct Obj026DDF1C {
    u8 _opaque;
};

static void initMessageQueue_026DDF1C(Obj026DDF1C* self)
{
    PAINTSPLASH_FUNC(0x026DDF1C, void, self);
    gabi::call<void>(0xC00046B8, gabi::at<u8>(gabi::ea(self) + 0x5Cu), gabi::at<u8>(gabi::ea(self) + 0x98u), 0x20u);
}

VERIFY(0x026DDF1C, initMessageQueue_026DDF1C);
