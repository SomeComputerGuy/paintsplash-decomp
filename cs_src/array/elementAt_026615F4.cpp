#include "paintsplash.h"

struct Element026615F4 {
    u8 _pad0x20[0x20];
};

struct Holder026615F4 {
    u8 _pad0x164[0x164];
    Element026615F4 mEntries[1];
};

PAINTSPLASH_OFFSET(Holder026615F4, mEntries, 0x164);

static Element026615F4* elementAt_026615F4(Holder026615F4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026615F4, Element026615F4*, self, index);
    return gabi::at<Element026615F4>(gabi::ea(self) + 0x164u + (index << 5));
}

VERIFY(0x026615F4, elementAt_026615F4);
