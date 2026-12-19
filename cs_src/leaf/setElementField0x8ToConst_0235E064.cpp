#include "paintsplash.h"
#include "g_globals.h"

struct Element0235E064 {
    u8 _pad0x8[0x8];
    be<f32> mField0x8;
    u8 _pad0xC[0x8];
};

PAINTSPLASH_OFFSET(Element0235E064, mField0x8, 0x8);
PAINTSPLASH_SIZE(Element0235E064, 0x14);

static void setElementField0x8ToConst_0235E064(Element0235E064* elements, u32 index)
{
    PAINTSPLASH_FUNC(0x0235E064, void, elements, index);
    elements[index].mField0x8 = g_10039BFC.get();
}

VERIFY(0x0235E064, setElementField0x8ToConst_0235E064);
