#include "paintsplash.h"

struct Entry026A4C38 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

struct Sub026A4C38 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
};

struct Owner026A4C38 {
    u8 _pad0x17[0x17];
    be<u8> mCount0x17;
    u8 _pad0x6[6];
};

PAINTSPLASH_OFFSET(Entry026A4C38, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Sub026A4C38, mField0x4, 4);
PAINTSPLASH_OFFSET(Owner026A4C38, mCount0x17, 0x17);

static void callEntries_026A4C38(Owner026A4C38* self)
{
    PAINTSPLASH_FUNC(0x026A4C38, void, self);
    u32 count = self->mCount0x17.get();
    if (count != 0) {
        u32 tableBase = gabi::ea(self) + 0x24u;
        u32 offset = 0;
        do {
            u32 first = *gabi::at<be<u32>>(tableBase);
            u32 entryBase = first != 0 ? tableBase + first : 0;
            u32 entry = entryBase + offset;
            u32 second = *gabi::at<be<u32>>(entry + 0x14u);
            u32 dest = second != 0 ? entry + 0x14u + second : 0;
            u32 value = *gabi::at<be<u32>>(dest + 4u);
            gabi::call<void>(0x026997E4, dest, 0u, value, 1u), count -= 1u, offset += 0x1Cu;
        } while (count != 0);
    }
}

VERIFY(0x026A4C38, callEntries_026A4C38);
