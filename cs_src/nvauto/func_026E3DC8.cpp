#include "paintsplash.h"
#include "Class_026E3DC8.h"

static void func_026E3DC8(Class_026E3DC8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026E3DC8, void, arg0, arg1);
    gabi::store<s32>(gabi::ea(arg0) + 8, arg1);
    gabi::store<s8>(gabi::ea(arg0) + 0x2E6, (s8)0);
    gabi::store<s32>(gabi::ea(arg0) + 0x148, 0x7D00);
    gabi::store<s32>(gabi::ea(arg0) + 0x2E0, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x144, 1);
    gabi::store<s32>(gabi::ea(arg0) + 0xC, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x16C, 1);
    gabi::store<s8>(gabi::ea(arg0) + 0x2E5, (s8)0);
    gabi::store<s8>(gabi::ea(arg0) + 0x2E4, (s8)0);
    gabi::store<s32>(gabi::ea(arg0) + 0x2DC, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x10, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x2D0, 0);
}

VERIFY(0x026E3DC8, func_026E3DC8);
