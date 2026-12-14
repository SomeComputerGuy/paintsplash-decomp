#include "paintsplash.h"

struct Obj026DFF7C {
    u8 _opaque;
};

static void call026DFDA4WithSelfPlus0x3A8_026DFF7C(Obj026DFF7C* self, u32 value4, u32 value5)
{
    PAINTSPLASH_FUNC(0x026DFF7C, void, self, value4, value5);
    gabi::call<void>(0x026DFDA4, self, value4, 0u, gabi::at<u8>(gabi::ea(self) + 0x3A8u), value5);
}

VERIFY(0x026DFF7C, call026DFDA4WithSelfPlus0x3A8_026DFF7C);
