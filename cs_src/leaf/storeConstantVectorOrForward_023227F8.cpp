#include "paintsplash.h"
#include "Class_0257E8C4.h"

struct Other023227F8 {
    u8 _pad0xD44[0xD44];
    be<u32> mField0xD44;
};

struct FloatSlot023227F8 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(Other023227F8, mField0xD44, 0xD44);

static void storeConstantVectorOrForward_023227F8(Class_0257E8C4* self, Other023227F8* other)
{
    PAINTSPLASH_FUNC(0x023227F8, void, self, other);
    u32 next = other->mField0xD44;
    if ((s32)next != 0) {
        gabi::tail_ptr<void>(0x02326670, self, next);
        return;
    }
    f32 value = gabi::at<FloatSlot023227F8>(0x1003773C)->mValue;
    self->field_0x8 = value, self->field_0x4 = value, self->field_0x0 = value;
}

VERIFY(0x023227F8, storeConstantVectorOrForward_023227F8);
