#include "paintsplash.h"
#include "Class_0267613C.h"

struct ResultSlot0267613C {
    u8 _pad0x180[0x180];
    be<u32> mResult0x180;
};

PAINTSPLASH_OFFSET(ResultSlot0267613C, mResult0x180, 0x180);

static void attachGlobalResults_0267613C(Class_0267613C* self)
{
    PAINTSPLASH_FUNC(0x0267613C, void, self);
    u32 result = gabi::call<u32>(0x02385598, gabi::load<u32>(0x100B5EC8u & ~3u), 0x100959ECu);
    gabi::at<ResultSlot0267613C>(self->field_0x0.get())->mResult0x180 = result, gabi::call<void>(0x023852C4, gabi::load<u32>(0x100B5EC8u & ~3u), self->field_0x4.get());
    gabi::call<void>(0x0238531C, gabi::load<u32>(0x100B5EC8u & ~3u), self->field_0x0.get());
    gabi::at<ResultSlot0267613C>(self->field_0x8.get())->mResult0x180 = result, gabi::call<void>(0x023852C4, gabi::load<u32>(0x100B5EC8u & ~3u), self->field_0xC.get());
    gabi::call<void>(0x0238531C, gabi::load<u32>(0x100B5EC8u & ~3u), self->field_0x8.get());
}

VERIFY(0x0267613C, attachGlobalResults_0267613C);
