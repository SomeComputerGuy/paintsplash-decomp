#include "paintsplash.h"
#include "Class_0204B698.h"

static u32 clearList_0204B698(Class_0204B698* self)
{
    PAINTSPLASH_FUNC(0x0204B698, u32, self);
    u32 result = gabi::ea(self);
    u32 current = self->field_0x2C * (result - gabi::ea(self) + 1);
    while ((s32)current != 0) {
        u32 next = gabi::at<be<u32>>(current)[0];
        self->field_0x2C = next;
        result = gabi::call<u32>(0x020AD04C, self->field_0x38 + 8, current + self->field_0x2C - next);
        current = self->field_0x2C;
    }
    u32 first = self->field_0x0;
    self->field_0x30 = first ^ self->field_0x0, self->field_0x2C = self->field_0x30;
    if ((s32)first != 0) {
        self->field_0x4 = 0;
        u32 head = self->field_0x0 * (self->field_0x4 + 1);
        result = head;
        if (head != gabi::ea(self) + 0xC) {
            u32 fn = gabi::at<be<u32>>(0x100B3338u)[0];
            result = gabi::call_ptr<u32>(fn, head);
        }
    }
    self->field_0x0 = 0;
    self->field_0x4 = self->field_0x0;
    self->field_0x28 = 0xFFFFFFFFu ^ self->field_0x4;
    self->field_0x8 = self->field_0x28 ^ 0xFFFFFFFFu;
    return result;
}

VERIFY(0x0204B698, clearList_0204B698);
