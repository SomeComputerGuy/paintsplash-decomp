#include "paintsplash.h"

struct Obj026ECB4C {
    u8 _opaque;
};

static void call026EC54CWithShiftedFloats_026ECB4C(Obj026ECB4C* self, u32 value4, u32 value5, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7)
{
    PAINTSPLASH_FUNC(0x026ECB4C, void, self, value4, value5, f1, f2, f3, f4, f5, f6, f7);
    (void)f4;
    gabi::call<void>(0x026EC54C, self, value4, value5, f1, f2, f3, f5, f6, f7);
}

VERIFY(0x026ECB4C, call026EC54CWithShiftedFloats_026ECB4C);
