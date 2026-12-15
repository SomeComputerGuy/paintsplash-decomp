#include "paintsplash.h"

struct Fields0236F670 {
    u8 _pad0xC8[0xC8];
    be<u8> mField0xC8;
    u8 _pad0xC9[3];
    be<f32> mField0xCC;
};

PAINTSPLASH_OFFSET(Fields0236F670, mField0xC8, 0xC8);
PAINTSPLASH_OFFSET(Fields0236F670, mField0xCC, 0xCC);

static void initFromGlobalFloat_0236F670(Fields0236F670* self)
{
    PAINTSPLASH_FUNC(0x0236F670, void, self);
    (self->mField0xC8 = 0, self->mField0xCC = *gabi::at<be<f32>>(0x1003AA54u));
}

VERIFY(0x0236F670, initFromGlobalFloat_0236F670);
