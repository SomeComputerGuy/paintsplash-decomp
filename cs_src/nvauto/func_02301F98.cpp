#include "paintsplash.h"
#include "Class_02301F98.h"

static void func_02301F98(Class_02301F98* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02301F98, void, arg0, arg1);
    if (arg1 != 0) {
        gabi::call<s32>(0x023778F4, arg1, (s32)arg0->field_0xC.get());
        gabi::store<s32>(arg1 + 0x10, 0x44);
    }
}

VERIFY(0x02301F98, func_02301F98);
