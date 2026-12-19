#include "paintsplash.h"
#include "Class_0239E2C4.h"

struct Inner0239E2C4 {
    u8 _pad0x198[0x198];
    be<u8> mField0x198;
};

PAINTSPLASH_OFFSET(Inner0239E2C4, mField0x198, 0x198);

static u32 getInnerField0x198_0239E2C4(Class_0239E2C4* self)
{
    PAINTSPLASH_FUNC(0x0239E2C4, u32, self);
    return gabi::at<Inner0239E2C4>(self->field_0xE0)->mField0x198;
}
VERIFY(0x0239E2C4, getInnerField0x198_0239E2C4);
