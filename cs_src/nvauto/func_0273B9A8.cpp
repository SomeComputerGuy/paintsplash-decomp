#include "paintsplash.h"
#include "Class_0273B9A8.h"

static void func_0273B9A8(Class_0273B9A8* arg0)
{
    PAINTSPLASH_FUNC(0x0273B9A8, void, arg0);
    gabi::store<s8>(gabi::ea(arg0) + 0x13C, (s8)0);
    gabi::store<s32>(gabi::ea(arg0) + 0x134, 0xA);
    gabi::store<s32>(gabi::ea(arg0) + 0x144, 0);
    gabi::store<s8>(gabi::ea(arg0) + 0x140, (s8)0);
    gabi::store<s32>(gabi::ea(arg0) + 8, 0);
    gabi::store<s8>(gabi::ea(arg0) + 0x13B, (s8)0);
    gabi::store<s16>(gabi::ea(arg0) + 0x138, (s16)0);
    gabi::store<s16>(gabi::ea(arg0) + 0x13E, (s16)0);
    gabi::store<s32>(gabi::ea(arg0) + 0x12C, 0);
    gabi::store<s8>(gabi::ea(arg0) + 0x128, (s8)0);
    gabi::store<s8>(gabi::ea(arg0) + 0x13A, (s8)0);
}

VERIFY(0x0273B9A8, func_0273B9A8);
