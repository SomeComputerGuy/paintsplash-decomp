#include "paintsplash.h"

struct LinkedObject0204B698 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0x28[0x28 - 0xC];
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    u8 _pad0x38[0x38 - 0x34];
    be<u32> mField0x38;
};

PAINTSPLASH_OFFSET(LinkedObject0204B698, mField0x0, 0x0);
PAINTSPLASH_OFFSET(LinkedObject0204B698, mField0x4, 0x4);
PAINTSPLASH_OFFSET(LinkedObject0204B698, mField0x8, 0x8);
PAINTSPLASH_OFFSET(LinkedObject0204B698, mField0x28, 0x28);
PAINTSPLASH_OFFSET(LinkedObject0204B698, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(LinkedObject0204B698, mField0x30, 0x30);
PAINTSPLASH_OFFSET(LinkedObject0204B698, mField0x38, 0x38);

static u32 clearList_0204B698(LinkedObject0204B698* self)
{
    PAINTSPLASH_FUNC(0x0204B698, u32, self);
    u32 result = gabi::ea(self);
    u32 current = self->mField0x2C * (result - gabi::ea(self) + 1);
    while ((s32)current != 0) {
        u32 next = gabi::at<be<u32>>(current)[0];
        self->mField0x2C = next;
        result = gabi::call<u32>(0x020AD04C, self->mField0x38 + 8, current + self->mField0x2C - next);
        current = self->mField0x2C;
    }
    u32 first = self->mField0x0;
    self->mField0x30 = first ^ self->mField0x0, self->mField0x2C = self->mField0x30;
    if ((s32)first != 0) {
        self->mField0x4 = 0;
        u32 head = self->mField0x0 * (self->mField0x4 + 1);
        result = head;
        if (head != gabi::ea(self) + 0xC) {
            u32 fn = gabi::at<be<u32>>(0x100B3338u)[0];
            result = gabi::call_ptr<u32>(fn, head);
        }
    }
    self->mField0x0 = 0;
    self->mField0x4 = self->mField0x0;
    self->mField0x28 = 0xFFFFFFFFu ^ self->mField0x4;
    self->mField0x8 = self->mField0x28 ^ 0xFFFFFFFFu;
    return result;
}

VERIFY(0x0204B698, clearList_0204B698);
