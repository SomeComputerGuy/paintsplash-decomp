#include "paintsplash.h"
#include "Class_0227C5A8.h"

static void func_0227E070(Class_0227C5A8* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0227E070, void, arg0, arg1, arg2);
    gabi::store<s32>(arg1 + 0xC, gabi::load<s32>(arg2));
    gabi::store<s32>(arg1 + 0x10, gabi::load<s32>(arg2 + 4));
    gabi::store<s32>(arg1 + 0x14, gabi::load<s32>(arg2 + 8));
    gabi::store<s32>(arg1 + 0x18, gabi::load<s32>(arg2 + 0xC));
    gabi::store<s32>(arg1 + 0x1C, gabi::load<s32>(arg2 + 0x20));
    gabi::store<s32>(arg1 + 0x20, gabi::load<s32>(arg2 + 0x24));
    gabi::store<s32>(arg1 + 0x24, gabi::load<s32>(arg2 + 0x28));
    gabi::store<s32>(arg1 + 0x28, gabi::load<s32>(arg2 + 0x14));
    gabi::store<s32>(arg1 + 0x2C, gabi::load<s32>(arg2 + 0x18));
    gabi::store<s32>(arg1 + 0x30, gabi::load<s32>(arg2 + 0x1C));
    gabi::store<s32>(arg1 + 0x34, gabi::call<s32>(0x021D7114, arg2, (s32)arg0->field_0x0.get()));
    gabi::store<s32>(arg1 + 0x38, (s32)arg0->field_0x0.get());
}

VERIFY(0x0227E070, func_0227E070);
