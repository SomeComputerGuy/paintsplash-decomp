#include "paintsplash.h"
struct Inner0229D114 { be<u32> mField0x0; };
struct Outer0229D114 { u8 _pad0x1BC[0x1BC]; gptr<Inner0229D114> mField0x1BC; };
struct Self0229D114 { u8 _opaque; };
PAINTSPLASH_OFFSET(Outer0229D114, mField0x1BC, 0x1BC);
static u32 getNestedField0x1BC_0229D114(Self0229D114* self)
{
    PAINTSPLASH_FUNC(0x0229D114, u32, self);
    Outer0229D114* obj = gabi::call<Outer0229D114*>(0x0229D100, self);
    return obj->mField0x1BC->mField0x0;
}
VERIFY(0x0229D114, getNestedField0x1BC_0229D114);
