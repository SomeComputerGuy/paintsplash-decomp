#include "paintsplash.h"
#include "Class_023A5974.h"
#include "g_globals.h"

struct LinkedState023A3DB8 {
    u8 _pad0x101[0x101];
    be<u8> mField0x101;
    u8 _pad0x102;
    be<u8> mField0x103;
    be<f32> mField0x104;
    be<f32> mField0x108;
    be<u32> mField0x10C;
    be<u32> mField0x110;
};

PAINTSPLASH_OFFSET(LinkedState023A3DB8, mField0x101, 0x101);
PAINTSPLASH_OFFSET(LinkedState023A3DB8, mField0x103, 0x103);
PAINTSPLASH_OFFSET(LinkedState023A3DB8, mField0x104, 0x104);
PAINTSPLASH_OFFSET(LinkedState023A3DB8, mField0x108, 0x108);
PAINTSPLASH_OFFSET(LinkedState023A3DB8, mField0x10C, 0x10C);
PAINTSPLASH_OFFSET(LinkedState023A3DB8, mField0x110, 0x110);

static void initializeLinkedState_023A3DB8(Class_023A5974* self)
{
    PAINTSPLASH_FUNC(0x023A3DB8, void, self);
    gabi::at<LinkedState023A3DB8>(self->field_0xE0)->mField0x108 = g_1003F1A0.get(); gabi::at<LinkedState023A3DB8>(self->field_0xE0)->mField0x10C = g_100B525C.get(); gabi::at<LinkedState023A3DB8>(self->field_0xE0)->mField0x110 = 0; gabi::at<LinkedState023A3DB8>(self->field_0xE0)->mField0x103 = 1;
    gabi::call<void>(0x023A3D98, self);
}

VERIFY(0x023A3DB8, initializeLinkedState_023A3DB8);
