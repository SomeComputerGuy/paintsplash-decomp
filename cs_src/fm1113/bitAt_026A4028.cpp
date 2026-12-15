#include "paintsplash.h"

struct Obj026A4028 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

struct Obj026A4028B {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(Obj026A4028, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Obj026A4028B, mField0x08, 0x08);

static u32 bitAt026A4028(Obj026A4028* self, Obj026A4028B* other, u32 arg, f32 passThrough)
{
    PAINTSPLASH_FUNC(0x026A4028, u32, self, other, arg, passThrough);
    gabi::call<void>(0x026A3F28, self, other, arg, passThrough);
    u32 base = 0u;
    u32 head = self->mField0x20;
    if ((s32)head != 0) {
        base = gabi::ea(self) + 0x20u + head;
    }
    u32 word = other->mField0x08;
    u32 shifted = (u32)((s32)word >> 5);
    u32 offset = ((shifted << 2) | (shifted >> 30)) & 0xFFFFFFFCu;
    u32 bits = *gabi::at<be<u32>>(base + offset);
    return ((u32)((s32)bits >> (word & 31u))) & 1u;
}

VERIFY(0x026A4028, bitAt026A4028);
