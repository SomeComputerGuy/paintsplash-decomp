#include "paintsplash.h"

static void copyIfNameMatches02250C28(u8* self, void* context, u8* name, u8* source)
{
    PAINTSPLASH_FUNC(0x02250C28, void, self, context, name, source);
    u32 nameAddr = gabi::ea(name);
    u32 tableAddr = 0x10029F4Cu + (nameAddr - nameAddr);
    u8 nameByte, tableByte;
    do {
        nameByte = *gabi::at<be<u8>>(nameAddr), tableByte = *gabi::at<be<u8>>(tableAddr), nameAddr++, tableAddr++;
    } while (nameByte == tableByte && nameByte != 0);
    if ((s32)((u32)nameByte - (u32)tableByte) != 0) {
        gabi::tail_ptr<void>(0x02250B0C, self, context, name, source);
        return;
    }
    for (u32 off = 0; off < 0x10u; off += 4u) {
        *gabi::at<be<u32>>(gabi::ea(self) + off) = *gabi::at<be<u32>>(gabi::ea(source) + off);
    }
}

VERIFY(0x02250C28, copyIfNameMatches02250C28);
