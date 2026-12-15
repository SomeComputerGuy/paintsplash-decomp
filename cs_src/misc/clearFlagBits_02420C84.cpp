#include "paintsplash.h"

struct Owner02420C84 {
    u8 _pad0x110[0x110];
    be<u32> mField0x110;
    be<u32> mField0x114;
    be<u32> mField0x118;
};

PAINTSPLASH_OFFSET(Owner02420C84, mField0x110, 0x110);
PAINTSPLASH_OFFSET(Owner02420C84, mField0x114, 0x114);
PAINTSPLASH_OFFSET(Owner02420C84, mField0x118, 0x118);
PAINTSPLASH_SIZE(Owner02420C84, 0x11C);

static u32 clearFlagBits_02420C84(Owner02420C84* self)
{
    PAINTSPLASH_FUNC(0x02420C84, u32, self);
    u32 count = 0, offset = 0; s32 index = 0;
    gabi::call<void>(0x0263198C, reinterpret_cast<u8*>(self) + 0x18), count = self->mField0x118;
    while (index < (s32)count) {
        u32 entry = self->mField0x114 + offset;
        gabi::call<void>(0x0263198C, gabi::at<u8>(entry));
        for (u32 j = 0; j < 3; j++) {
            u32 pointer = gabi::load<u32>(entry + 0x104 + j * 4);
            gabi::store<u8>(pointer + 0x84, (u8)(gabi::load<u8>(pointer + 0x84) & 0xF7u));
        }
        for (u32 j = 0; j < 3; j++) {
            u32 pointer = gabi::load<u32>(entry + 0x120 + j * 4);
            gabi::store<u8>(pointer + 0x84, (u8)(gabi::load<u8>(pointer + 0x84) & 0xF7u));
        }
        gabi::store<u32>(entry + 0x130, 0), offset += 0x138, count = self->mField0x118, index++;
    }
    u32 field = self->mField0x110;
    if (field != 0) {
        return gabi::call<u32>(0x02181C44, field);
    }
    return field;
}

VERIFY(0x02420C84, clearFlagBits_02420C84);
