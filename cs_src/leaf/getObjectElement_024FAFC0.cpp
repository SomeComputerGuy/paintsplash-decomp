#include "paintsplash.h"
#include "g_globals.h"


struct Object024FAFC0 {
    u8 _pad0x127C[0x127C];
    be<u32> mField0x127C;
};

PAINTSPLASH_OFFSET(Object024FAFC0, mField0x127C, 0x127C);

static void getObjectElement024FAFC0(u32 object)
{
    PAINTSPLASH_FUNC(0x024FAFC0, void, object);
    u32 inner = gabi::call<u32>(0x02414A40, object);
    inner = gabi::call<u32>(0x021348B0, inner);
    inner = gabi::call<u32>(0x021B69F4, inner);
    u32 element = inner + 0x128u + gabi::at<Object024FAFC0>(inner)->mField0x127C * 0x98u;
    u32 manager = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(manager + 0x14u, 1u);
    gabi::call<void>(0x02134674, element);
}

VERIFY(0x024FAFC0, getObjectElement024FAFC0);
