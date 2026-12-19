#include "paintsplash.h"
#include "Class_021AEAD4.h"

static void func_021AEAD4(Class_021AEAD4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021AEAD4, void, arg0, arg1);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x021EC1E8, arg1);
    if (temp_r3 != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x2E3C, gabi::load<s32>(temp_r3 + 0xF8));
        gabi::store<s32>(gabi::ea(arg0) + 0x2E40, gabi::load<s32>(temp_r3 + 0xFC));
        gabi::store<s32>(gabi::ea(arg0) + 0x2E44, gabi::load<s32>(temp_r3 + 0x100));
        gabi::store<s32>(gabi::ea(arg0) + 0x2E48, gabi::load<s32>(temp_r3 + 0x104));
        gabi::store<s32>(gabi::ea(arg0) + 0x2E4C, gabi::load<s32>(temp_r3 + 0x108));
        gabi::store<s32>(gabi::ea(arg0) + 0x2E50, gabi::load<s32>(temp_r3 + 0x10C));
        gabi::store<s32>(gabi::ea(arg0) + 0x2E5C, gabi::load<s32>(temp_r3 + 0x118));
        gabi::store<s32>(gabi::ea(arg0) + 0x2E60, gabi::load<s32>(temp_r3 + 0x11C));
        gabi::store<s32>(gabi::ea(arg0) + 0x2E64, gabi::load<s32>(temp_r3 + 0x120));
        gabi::store<s32>(gabi::ea(arg0) + 0x2E68, gabi::load<s32>(temp_r3 + 0x124));
        gabi::store<s32>(gabi::ea(arg0) + 0x2E6C, gabi::load<s32>(temp_r3 + 0x128));
        gabi::store<s32>(gabi::ea(arg0) + 0x2E70, gabi::load<s32>(temp_r3 + 0x12C));
        gabi::store<s32>(gabi::ea(arg0) + 0x2E74, gabi::load<s32>(temp_r3 + 0x130));
        gabi::store<s32>(gabi::ea(arg0) + 0x2E80, gabi::load<s32>(temp_r3 + 0x13C));
    }
}

VERIFY(0x021AEAD4, func_021AEAD4);
