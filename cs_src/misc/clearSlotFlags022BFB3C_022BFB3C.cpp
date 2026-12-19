#include "paintsplash.h"
#include "Class_022BFB3C.h"
#include "g_globals.h"

struct Slot022BFB3C {
    u8 _pad0x180[0x180];
    be<u32> mField0x180;
};

PAINTSPLASH_OFFSET(Slot022BFB3C, mField0x180, 0x180);

static void clearSlotFlags022BFB3C(Class_022BFB3C* self)
{
    PAINTSPLASH_FUNC(0x022BFB3C, void, self);
    gabi::at<Slot022BFB3C>(self->field_0x4.get())->mField0x180 = 0, gabi::call<void>(0x023854BC, g_100B5EC8.get(), self->field_0x4.get());
    gabi::call<void>(0x02385428, g_100B5EC8.get(), self->field_0x8.get());
    gabi::at<Slot022BFB3C>(self->field_0xC.get())->mField0x180 = 0, gabi::call<void>(0x023854BC, g_100B5EC8.get(), self->field_0xC.get());
    gabi::call<void>(0x02385428, g_100B5EC8.get(), self->field_0x10.get());
    gabi::at<Slot022BFB3C>(self->field_0x14.get())->mField0x180 = 0, gabi::call<void>(0x023854BC, g_100B5EC8.get(), self->field_0x14.get());
    gabi::call<void>(0x02385428, g_100B5EC8.get(), self->field_0x18.get());
    gabi::at<Slot022BFB3C>(self->field_0x1C.get())->mField0x180 = 0, gabi::call<void>(0x023854BC, g_100B5EC8.get(), self->field_0x1C.get());
    gabi::call<void>(0x02385428, g_100B5EC8.get(), self->field_0x20.get());
}

VERIFY(0x022BFB3C, clearSlotFlags022BFB3C);
