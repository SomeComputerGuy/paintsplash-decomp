#include "paintsplash.h"

struct Object02717198 {
    u8 _pad0x0[0x88];
    be<u16> mField0x88;
    be<u16> mField0x8A;
    be<u16> mField0x8C;
    be<u16> mField0x8E;
};
PAINTSPLASH_OFFSET(Object02717198, mField0x88, 0x88);
PAINTSPLASH_OFFSET(Object02717198, mField0x8A, 0x8A);
PAINTSPLASH_OFFSET(Object02717198, mField0x8C, 0x8C);
PAINTSPLASH_OFFSET(Object02717198, mField0x8E, 0x8E);
static u32 initObject_02717198(Object02717198* self)
{
    PAINTSPLASH_FUNC(0x02717198, u32, self);
    u32 result = gabi::call<u32>(0x0272E7A0, self);
    self->mField0x88 = 0; self->mField0x8E = 0; self->mField0x8A = 0; self->mField0x8C = 0;
    return result;
}
VERIFY(0x02717198, initObject_02717198);
