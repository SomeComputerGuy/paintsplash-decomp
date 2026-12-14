#include "paintsplash.h"

struct Owner02138D7C {
    u8 _opaque;
};

static void callTail02138D7C_02138D7C(Owner02138D7C* self)
{
    PAINTSPLASH_FUNC(0x02138D7C, void, self);
    gabi::call<void>(0x02138D00, self, gabi::at<u32>(0x100191A0u));
}

VERIFY(0x02138D7C, callTail02138D7C_02138D7C);
