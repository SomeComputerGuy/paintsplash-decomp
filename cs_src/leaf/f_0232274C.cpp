#include "paintsplash.h"

struct Self0232274C {
    u8 _pad0xD44[0xD44];
    be<u32> mField0xD44;
};

PAINTSPLASH_OFFSET(Self0232274C, mField0xD44, 0xD44);

static void f_0232274C(Self0232274C* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0232274C, void, self, arg);
    u32 r0 = self->mField0xD44;
    if ((s32)r0 == 0) {
        u32 allocVal = gabi::call<u32>(0x02413DACu, 0x88u);
        if ((s32)allocVal != 0) {
            allocVal = gabi::call<u32>(0x02325B68u, allocVal);
        }
        r0 = self->mField0xD44;
        if (r0 != allocVal) {
            gabi::call<void>(0x02325BDCu, r0, 3u);
            r0 = allocVal;
            self->mField0xD44 = r0;
        }
    }
    gabi::call<void>(0x023263ECu, r0, arg);
}

VERIFY(0x0232274C, f_0232274C);
