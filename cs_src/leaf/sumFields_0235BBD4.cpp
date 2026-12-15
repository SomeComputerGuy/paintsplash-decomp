#include "paintsplash.h"
struct Obj0235BBD4 { u8 _p0[0x5C]; be<u32> m5C; u8 _p8[0x4]; be<u32> m64; u8 _p10[0xC]; be<u32> m74; u8 _p84[0x80]; be<u32> mF8; };
PAINTSPLASH_OFFSET(Obj0235BBD4, m5C, 0x5C);
PAINTSPLASH_OFFSET(Obj0235BBD4, m64, 0x64);
PAINTSPLASH_OFFSET(Obj0235BBD4, m74, 0x74);
PAINTSPLASH_OFFSET(Obj0235BBD4, mF8, 0xF8);
static u32 sumFields_0235BBD4(Obj0235BBD4* self)
{
    PAINTSPLASH_FUNC(0x0235BBD4, u32, self);
    u32 a = self->m5C.get();
    if (a == 0) { return 0; }
    u32 b = self->mF8.get(); u32 acc = a + self->m74.get();
    if (b == 0) { return acc; }
    u32 d = self->m64.get();
    if (d == 0) { return acc; }
    return acc + d + self->m74.get();
}
VERIFY(0x0235BBD4, sumFields_0235BBD4);
