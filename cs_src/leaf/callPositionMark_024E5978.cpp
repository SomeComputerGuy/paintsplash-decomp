#include "paintsplash.h"

struct Mark024E5978 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};

PAINTSPLASH_OFFSET(Mark024E5978, mValue0x14, 0x14);

struct Local024E5978 {
    be<u32> mWords[4];
};

PAINTSPLASH_SIZE(Local024E5978, 16);

static void callPositionMark_024E5978(u32 self, u32 arg, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x024E5978, void, self, arg, first, second, third);
    u32 derived = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    u32 global = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Local024E5978> local;
    gabi::call<void>(0x021AE9C0, derived, local.get(), arg, global);
    u32 obj = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    gabi::call<void>(0x021BFAE0, obj, first, second, third);
    u32 mark = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<Mark024E5978>(mark)->mValue0x14 = 1u;
}

VERIFY(0x024E5978, callPositionMark_024E5978);
