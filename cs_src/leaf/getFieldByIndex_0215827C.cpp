#include "paintsplash.h"

struct Opaque0215827C { u8 _opaque; };

static u32 getFieldByIndex0215827C(Opaque0215827C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0215827C, u32, self, index);
    u32 value = gabi::load<u32>(gabi::ea(self) + (index << 2) + 0x550u);
    if (value != 0) return gabi::call<u32>(0x02134D70, gabi::at<Opaque0215827C>(value));
    return value;
}

VERIFY(0x0215827C, getFieldByIndex0215827C);
