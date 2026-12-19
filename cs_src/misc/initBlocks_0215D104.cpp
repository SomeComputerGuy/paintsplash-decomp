#include "paintsplash.h"
#include "Class_0215D104.h"
#include "g_globals.h"

static void initBlocks_0215D104(Class_0215D104* self)
{
    PAINTSPLASH_FUNC(0x0215D104, void, self);
    gabi::call<void>(0x02152760, self);
    u8* base = reinterpret_cast<u8*>(self);
    gabi::call<void>(0x02746684, base + 0x6F8, gabi::at<u8>(g_100B3B78.get()));
    gabi::call<void>(0x02746684, base + 0x778, gabi::at<u8>(g_100B3B7C.get()));
    gabi::call<void>(0x02746684, base + 0x7F8, gabi::at<u8>(g_100B3B80.get()));
    gabi::call<void>(0x02746684, base + 0x878, gabi::at<u8>(g_100B3B84.get()));
    gabi::call<void>(0x02746684, base + 0x8F8, gabi::at<u8>(g_100B3B88.get()));
    gabi::call<void>(0x02746684, base + 0x978, gabi::at<u8>(g_100B3B8C.get()));
    (self->field_0xA08 = 1u, self->field_0xA04 = *gabi::at<be<f32>>(0x1001B688u), self->field_0xA00 = *gabi::at<be<f32>>(0x1001B684u), self->field_0x9FC = *gabi::at<be<f32>>(0x1001B680u));
}

VERIFY(0x0215D104, initBlocks_0215D104);
