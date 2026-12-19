#include "paintsplash.h"
#include "Class_0209B2FC.h"

struct Elem24_0209B2FC {
    u8 _pad0x18[0x18];
};

static Elem24_0209B2FC* elementAt_0209B2FC(Class_0209B2FC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0209B2FC, Elem24_0209B2FC*, self, index);
    return gabi::at<Elem24_0209B2FC>(self->field_0x0 + index * 0x18u);
}

VERIFY(0x0209B2FC, elementAt_0209B2FC);
