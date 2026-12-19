#include "paintsplash.h"
#include "Class_02395AB8.h"

PAINTSPLASH_OPAQUE(Inner02395B30);

static void forwardIfArgBelowField0x14_02395B30(Class_02395AB8* self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x02395B30, void, self, arg2, arg3);
    if ((s32)arg2 >= (s32)self->field_0x14) return;
    gabi::tail_ptr<void>(0x026A3BD8, gabi::at<Inner02395B30>(gabi::ea(self) + 4u), (u32)self->field_0x10, arg2, arg3);
}

VERIFY(0x02395B30, forwardIfArgBelowField0x14_02395B30);
