#include "paintsplash.h"
#include "Class_020F95C0.h"

struct Source020F96E8 {
    be<u32> mField0x0;
};

static void copyField0x0ToField0x4_020F96E8(Class_020F95C0* dest, Source020F96E8* src)
{
    PAINTSPLASH_FUNC(0x020F96E8, void, dest, src);
    dest->field_0x4 = src->mField0x0;
}

VERIFY(0x020F96E8, copyField0x0ToField0x4_020F96E8);
