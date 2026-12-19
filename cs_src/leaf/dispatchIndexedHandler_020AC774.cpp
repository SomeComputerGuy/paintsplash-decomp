#include "paintsplash.h"
#include "Class_020AC6CC.h"

static u32 dispatchIndexedHandler_020AC774(Class_020AC6CC* self)
{
    PAINTSPLASH_FUNC(0x020AC774, u32, self);
    u32 index = gabi::call<u32>(0x020A7684, gabi::ea(self) + 0x10u);
    if ((s32)index <= 2) return index;
    u32 secondIndex = gabi::call<u32>(0x020A7684, gabi::ea(self) + 0x10u);
    u32 rotated = ((secondIndex << 2) | (secondIndex >> 30)) & 0xFFFFFFFCu;
    u32 result = gabi::call_ptr<u32>(gabi::load<u32>(0x100B3334u & 0xFFFFFFFCu), rotated);
    self->field_0x30 = result; self->field_0x2C_u8 = 1u;
    return result;
}

VERIFY(0x020AC774, dispatchIndexedHandler_020AC774);
