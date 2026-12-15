#include "paintsplash.h"

struct Object02261B90 {
    u8 _pad0x88[0x88];
    be<u32> mField0x88;
    u8 _pad0x8C[0xC];
    be<u32> mField0x98;
    u8 _pad0x9C[0x488];
    be<u32> mFlags0x524;
};

PAINTSPLASH_OFFSET(Object02261B90, mField0x88, 0x88);
PAINTSPLASH_OFFSET(Object02261B90, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Object02261B90, mFlags0x524, 0x524);

static void clearBit0x20AndUpdateLinked_02261B90(Object02261B90* self)
{
    PAINTSPLASH_FUNC(0x02261B90, void, self);
    self->mFlags0x524 = self->mFlags0x524 & 0xFFFFFFDFu;
    gabi::call<void>(0x0225C970, self);
    u32 linked = gabi::call<u32>(0x0225A598, self);
    u32 field0x98 = gabi::at<Object02261B90>(linked)->mField0x98;
    if (field0x98 != 0u) {
        u32 result = gabi::call<u32>(0x021C888C, field0x98);
        if (result != 0u) {
        gabi::at<Object02261B90>(result)->mField0x88 = gabi::at<Object02261B90>(result)->mField0x88 & 0xFBFFFFFFu;
        }
    }
}

VERIFY(0x02261B90, clearBit0x20AndUpdateLinked_02261B90);
