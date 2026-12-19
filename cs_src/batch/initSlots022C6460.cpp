#include "paintsplash.h"
#include "Class_022C6460.h"

static void initSlot022C6460(be<u32>& slot, u32 value)
{
    if (slot == 0) {
        u32 created = gabi::call<u32>(0x02413DAC, 4u);
        if (created != 0) {
            *gabi::at<be<u32>>(created) = value;
        }
        slot = created;
    }
}

static void initSlots022C6460(Class_022C6460* self)
{
    PAINTSPLASH_FUNC(0x022C6460, void, self);
    initSlot022C6460(self->field_0x64, 0x100315A8u);
    initSlot022C6460(self->field_0x68, 0x10031640u);
    initSlot022C6460(self->field_0x6C, 0x100316D8u);
    initSlot022C6460(self->field_0x74, 0x10031778u);
    initSlot022C6460(self->field_0x78, 0x10031810u);
}

VERIFY(0x022C6460, initSlots022C6460);
