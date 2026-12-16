#include "paintsplash.h"

struct Object026079D4 {
    u8 _pad0x114[0x114];
    be<u32> mField0x114;
    be<f32> mField0x118;
};

PAINTSPLASH_OFFSET(Object026079D4, mField0x114, 0x114);
PAINTSPLASH_OFFSET(Object026079D4, mField0x118, 0x118);

static void advanceTimer_026079D4(u32 self)
{
    PAINTSPLASH_FUNC(0x026079D4, void, self);
    Object026079D4* object = gabi::at<Object026079D4>(self);
    gabi::call<void>(0x02607828, self, (u32)object->mField0x114);
    u32 global = (u32)*gabi::at<be<u32>>(0x100B5F30u);
    if ((u32)object->mField0x114 != 0xFFFFFFFFu)
        object->mField0x118 = gabi::fadds_ppc(object->mField0x118, *gabi::at<be<f32>>(global + 0x88u));
    gabi::call<void>(0x02630AE4, self + 0x18u);
}

VERIFY(0x026079D4, advanceTimer_026079D4);
