#include "paintsplash.h"
#include "Class_0223E1F4.h"

struct Source02296918 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

static void copyFields_02296918(Class_0223E1F4* self, Source02296918* source)
{
    PAINTSPLASH_FUNC(0x02296918, void, self, source);
    s32 flag;
    self->field_0x30 = source->mField0x0, self->field_0x34 = source->mField0x4, flag = (s8)self->field_0x0, self->field_0x38 = source->mField0x8;
    if (flag != 0) return;
    u32 dest = gabi::call<u32>(0x02294ED4, self);
    gabi::store<u32>(dest + 0x60u, (u32)self->field_0x30), gabi::store<u32>(dest + 0x64u, (u32)self->field_0x34), gabi::store<u32>(dest + 0x68u, (u32)self->field_0x38);
}

VERIFY(0x02296918, copyFields_02296918);
