#include "paintsplash.h"
#include "Class_0265E8B4.h"

struct Element0265E8B4 {
    u8 _pad0xC[0xC];
};

static Element0265E8B4* elementAt_0265E8B4(Class_0265E8B4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0265E8B4, Element0265E8B4*, self, index);
    return gabi::at<Element0265E8B4>(self->field_0x4 + index * 12u);
}

VERIFY(0x0265E8B4, elementAt_0265E8B4);
