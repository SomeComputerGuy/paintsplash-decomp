#include "paintsplash.h"
#include "Class_020FE0A8.h"

struct Stack8_020FE0A8 {
    u8 mBytes[0x14];
};

static void func_020FE0A8(Class_020FE0A8* arg0)
{
    PAINTSPLASH_FUNC(0x020FE0A8, void, arg0);
    gabi::Local<Stack8_020FE0A8> sp8;

    gabi::call<s32>(0x020A6D84, (s32)gabi::ea(sp8.get()));
    gabi::call<s32>(0x020FDE58, gabi::ea(arg0), (s32)gabi::ea(sp8.get()));
    gabi::call<s32>(0x020A66F8, (s32)gabi::ea(sp8.get()), 2);
    gabi::store<s32>(gabi::ea(arg0) + 0x1C, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x18, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x10, (s32)(((s32)arg0->field_0x10.get() | 0x20000000) & 0xF7FFFFFFu & 0x7FFFFFFF));
}

VERIFY(0x020FE0A8, func_020FE0A8);
