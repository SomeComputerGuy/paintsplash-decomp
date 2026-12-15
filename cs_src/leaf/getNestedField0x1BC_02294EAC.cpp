#include "paintsplash.h"
struct Inner02294EAC { be<u32> mField0x0; };
struct Outer02294EAC { u8 _pad0x1BC[0x1BC]; gptr<Inner02294EAC> mField0x1BC; };
struct Self02294EAC { u8 _opaque; };
PAINTSPLASH_OFFSET(Outer02294EAC, mField0x1BC, 0x1BC);
static u32 getNestedField0x1BC_02294EAC(Self02294EAC* self)
{
    PAINTSPLASH_FUNC(0x02294EAC, u32, self);
    Outer02294EAC* obj = gabi::call<Outer02294EAC*>(0x02294E98, self);
    return obj->mField0x1BC->mField0x0;
}
VERIFY(0x02294EAC, getNestedField0x1BC_02294EAC);
