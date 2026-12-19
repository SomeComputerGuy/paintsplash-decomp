#include "paintsplash.h"
#include "Class_0238C95C.h"

struct SubInner0238C95C {
    u8 _pad0x54[0x54];
    be<u32> mField0x54;
};

struct SubFunction0238C95C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SubInner0238C95C, mField0x54, 0x54);
PAINTSPLASH_OFFSET(SubFunction0238C95C, mField0x14, 0x14);

static void updateSubObjects_0238C95C(Class_0238C95C* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0238C95C, void, self, argument);
    if (self->field_0x2C == 0u) {
        return;
    }
    u32 result = gabi::call<u32>(0x0238C8EC, self);
    u32 flags = (u32)self->field_0x84 & 0x3Cu;
    if (flags != 0u && result == 0u) {
        return;
    }
    if (self->field_0x78 != 0u && argument == 0u) {
        gabi::call<void>(0x023581FC, (u32)self->field_0x78);
    }
    if (self->field_0x7C != 0u) {
        gabi::call<void>(0x02387E08, (u32)self->field_0x7C);
    }
    u32 subObject = self->field_0x6C;
    u32 inner = gabi::at<SubInner0238C95C>(subObject)->mField0x54;
    u32 function = gabi::at<SubFunction0238C95C>(inner)->mField0x14;
    gabi::call_ptr<void>(function, subObject);
    gabi::call<void>(0x0269E144, gabi::ea(self) + 0x30u, (u32)self->field_0x6C + 0x14u);
    if (self->field_0x7C != 0u) {
        gabi::call<void>(0x02387EB0, (u32)self->field_0x7C);
    }
}

VERIFY(0x0238C95C, updateSubObjects_0238C95C);
