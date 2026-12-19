#include "paintsplash.h"
#include "Class_020AC0CC.h"

struct Inner020AC0CC {
    u8 _pad0x48[0x48];
    be<u32> mFlags0x48;
};

PAINTSPLASH_OFFSET(Inner020AC0CC, mFlags0x48, 0x48);

static s32 storeCheckedWord_020AC0CC(Class_020AC0CC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020AC0CC, s32, self, value);
    u32 inner = self->field_0x8;
    if (gabi::call<u32>(0x020A7280, inner + 0x3Cu) != 0u) {
        return -12;
    }
    inner = self->field_0x8;
    if ((gabi::at<Inner020AC0CC>(inner)->mFlags0x48 & 0x80000000u) != 0u) {
        return -12;
    }
    if (gabi::call<u32>(0x020A758C, inner + 0x3Cu) != 4u) {
        return -12;
    }
    self->field_0x18 = value;
    return 0;
}

VERIFY(0x020AC0CC, storeCheckedWord_020AC0CC);
