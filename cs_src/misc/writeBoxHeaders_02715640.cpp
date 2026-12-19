#include "paintsplash.h"
#include "Class_02715640.h"

struct BoxHeaderDest_02715640 {
    be<u32> boxKind;
    u8 _pad4[4];
    be<u32> field0x8;
    be<u32> mediaKind;
    u8 _pad0x10[4];
    be<u32> field0x14;
};

PAINTSPLASH_OFFSET(BoxHeaderDest_02715640, boxKind, 0);
PAINTSPLASH_OFFSET(BoxHeaderDest_02715640, field0x8, 8);
PAINTSPLASH_OFFSET(BoxHeaderDest_02715640, mediaKind, 0xC);
PAINTSPLASH_OFFSET(BoxHeaderDest_02715640, field0x14, 0x14);

static void writeBoxHeaders_02715640(Class_02715640* self)
{
    PAINTSPLASH_FUNC(0x02715640, void, self);
    BoxHeaderDest_02715640* dest = gabi::at<BoxHeaderDest_02715640>(self->field_0x30);
    dest->boxKind = 0x746B6864u, dest->field0x14 = gabi::ea(self) + 0x48, dest->field0x8 = gabi::ea(self) + 0x348, dest->mediaKind = 0x6D646961u;
}

VERIFY(0x02715640, writeBoxHeaders_02715640);
