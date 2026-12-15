#include "paintsplash.h"

struct Obj02333BCC {
    u8 _pad0x974[0x974];
    be<u32> mSub0x974;
};

PAINTSPLASH_OFFSET(Obj02333BCC, mSub0x974, 0x974);

static void callVirtualWhenDiffMeetsThreshold_02333BCC(Obj02333BCC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02333BCC, void, self, argument);
    u32 arg = argument;
    if (arg == 0 || gabi::load<u8>(arg) == 0) arg = 0x10038480u;
    u32 ctx = gabi::call<u32>(0x0220B830, self);
    f32 first = gabi::call<f32>(0x02260AF4, self);
    f32 second = gabi::call<f32>(0x02262FB8, self);
    f32 diff = gabi::fsubs_ppc(first, second);
    if (diff < gabi::load<f32>(ctx + 0x14u)) {
        u32 subObject = self->mSub0x974;
        u32 function = gabi::load<u32>(subObject + 0x10Cu);
        gabi::call_ptr<void>(function, self, arg, 0u, 0u);
    }
}

VERIFY(0x02333BCC, callVirtualWhenDiffMeetsThreshold_02333BCC);
