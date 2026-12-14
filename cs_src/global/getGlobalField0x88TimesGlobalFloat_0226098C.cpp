#include "paintsplash.h"

struct Instance0226098C {
    u8 _pad0x88[0x88];
    be<f32> mField0x88;
};

struct Holder0226098C {
    gptr<Instance0226098C> mInstance;
};

PAINTSPLASH_OFFSET(Instance0226098C, mField0x88, 0x88);
PAINTSPLASH_OFFSET(Holder0226098C, mInstance, 0x0);

static Holder0226098C* const kHolder0226098C = gabi::at<Holder0226098C>(0x100B5F30u);

static f32 getGlobalField0x88TimesGlobalFloat_0226098C()
{
    PAINTSPLASH_FUNC(0x0226098C, f32);
    return kHolder0226098C->mInstance->mField0x88 * *gabi::at<be<f32>>(0x1002A630u);
}

VERIFY(0x0226098C, getGlobalField0x88TimesGlobalFloat_0226098C);
