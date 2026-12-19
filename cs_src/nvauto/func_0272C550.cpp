#include "paintsplash.h"
#include "Class_0272C550.h"

struct Stack8_0272C550 {
    u8 mBytes[0x4];
};

static u32 func_0272C550(Class_0272C550* arg0)
{
    PAINTSPLASH_FUNC(0x0272C550, u32, arg0);
    gabi::Local<Stack8_0272C550> sp8;

    gabi::store<u32>(gabi::ea(sp8.get()), 0u);
    if (gabi::call<s32>(0x027186AC, gabi::ea(arg0) + 0x130, (s32)gabi::ea(sp8.get())) != 0) {
        return arg0->field_0x220.get() >> 0x10;
    }
    return gabi::load<u32>(gabi::ea(sp8.get()));
}

VERIFY(0x0272C550, func_0272C550);
