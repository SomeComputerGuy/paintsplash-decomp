#include "paintsplash.h"
#include "Class_025E4C30.h"

struct Stack8_025E52F0 {
    u8 mBytes[0x10];
};

static s32 func_025E52F0(Class_025E4C30* arg0)
{
    PAINTSPLASH_FUNC(0x025E52F0, s32, arg0);
    gabi::Local<Stack8_025E52F0> sp8;

    if ((s32)arg0->field_0x1C.get() == 0) {
        return 0;
    }
    gabi::call<s32>(0x025E4910, (s32)gabi::ea(sp8.get()), gabi::ea(arg0), 1);
    return gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(gabi::call<s32>(0x025E4604, (s32)gabi::ea(sp8.get())) + 0xA0) + 0x2C));
}

VERIFY(0x025E52F0, func_025E52F0);
