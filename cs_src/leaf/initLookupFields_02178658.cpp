#include "paintsplash.h"
#include "Class_02178658.h"

static void initLookupFields_02178658(Class_02178658* self)
{
    PAINTSPLASH_FUNC(0x02178658, void, self);
    gabi::call<void>(0x021302F0, gabi::at<u8>(gabi::ea(self) + 0x8u));
    u32 key = self->field_0x14;
    self->field_0x18 = gabi::call<u32>(0x021789B4, 0u, key);
    key = self->field_0x14;
    self->field_0x1C = gabi::call<u32>(0x021789B4, 0u, key);
    key = self->field_0x14;
    u32 result = gabi::call<u32>(0x02175D1C, 0u, key);
    key = self->field_0x14, self->field_0x20 = result;
    result = gabi::call<u32>(0x021755BC, 0u, key);
    key = self->field_0x14, self->field_0x24 = result;
    result = gabi::call<u32>(0x02174FD4, 0u, key);
    key = self->field_0x14, self->field_0x28 = result;
    result = gabi::call<u32>(0x02178AB0, 0u, key);
    self->field_0x2C = result, key = self->field_0x14;
    result = gabi::call<u32>(0x02170B14, 0u, key);
    key = self->field_0x14, self->field_0x30 = result;
    result = gabi::call<u32>(0x0216E9FC, 0u, key);
    key = self->field_0x14, self->field_0x34 = result;
    result = gabi::call<u32>(0x02177364, 0u, key);
    key = self->field_0x14, self->field_0x38 = result;
    result = gabi::call<u32>(0x02174228, 0u, key);
    self->field_0x40 = result, key = self->field_0x14;
    result = gabi::call<u32>(0x0216E010, 0u, key);
    key = self->field_0x14, self->field_0x3C = result;
    result = gabi::call<u32>(0x0216D024, 0u, key);
    key = self->field_0x14, self->field_0x44 = result;
    result = gabi::call<u32>(0x0216C970, 0u, key);
    key = self->field_0x14, self->field_0x48 = result;
    result = gabi::call<u32>(0x02173234, 0u, key);
    self->field_0x4C = result, key = self->field_0x14;
    result = gabi::call<u32>(0x02179314, 0u, key);
    key = self->field_0x14, self->field_0x50 = result;
    result = gabi::call<u32>(0x0217831C, 0u, key);
    key = self->field_0x14, self->field_0x54 = result;
    result = gabi::call<u32>(0x02174B84, 0u, key);
    key = self->field_0x14, self->field_0x58 = result;
    result = gabi::call<u32>(0x02178120, 0u, key);
    self->field_0x5C = result, key = self->field_0x14;
    result = gabi::call<u32>(0x02173138, 0u, key);
    self->field_0x60 = result, self->field_0x64 = 0u, self->field_0x68 = 0x13u;
    gabi::call<void>(0x02178650, self, 0u);
}

VERIFY(0x02178658, initLookupFields_02178658);
