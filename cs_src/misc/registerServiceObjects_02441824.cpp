#include "paintsplash.h"

struct ServiceObject02441824 {
    u8 _pad0x44[0x44];
    be<u8> mField0x44;
};

PAINTSPLASH_OFFSET(ServiceObject02441824, mField0x44, 0x44);

static void registerServiceObjects_02441824(ServiceObject02441824* self)
{
    PAINTSPLASH_FUNC(0x02441824, void, self);
    gabi::call<void>(0x022DD580, (u32)*gabi::at<be<u32>>(0x100B5F0Cu), 1u);
    gabi::call<void>(0x022C7120, (u32)*gabi::at<be<u32>>(0x100B5F18u), 1u);
    gabi::call<void>(0x025E0D1C, (u32)*gabi::at<be<u32>>(0x100B5EC4u), 0x100482BCu, 100u, 0x024417CCu, 0u, 0u);
    self->mField0x44 = 1;
}

VERIFY(0x02441824, registerServiceObjects_02441824);
