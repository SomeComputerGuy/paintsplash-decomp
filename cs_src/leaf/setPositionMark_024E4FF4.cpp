#include "paintsplash.h"

struct Vec024E4FF4 {
    be<f32> mFirst;
    be<f32> mSecond;
    be<f32> mThird;
};

PAINTSPLASH_SIZE(Vec024E4FF4, 12);

struct Obj024E4FF4 {
    u8 _pad0x0[0x154];
    Vec024E4FF4 mPos;
};
PAINTSPLASH_OFFSET(Obj024E4FF4, mPos, 0x154);

struct Mark024E4FF4 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};

PAINTSPLASH_OFFSET(Mark024E4FF4, mValue0x14, 0x14);

struct Local024E4FF4 {
    be<u32> mWords[4];
};

PAINTSPLASH_SIZE(Local024E4FF4, 16);

static void setPositionMark_024E4FF4(u32 self, u32 arg, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x024E4FF4, void, self, arg, first, second, third);
    u32 derived = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    u32 global = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Local024E4FF4> local;
    gabi::call<void>(0x021AE9C0, derived, local.get(), arg, global);
    u32 obj = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    Obj024E4FF4* o = gabi::at<Obj024E4FF4>(obj);
    o->mPos.mFirst = first, o->mPos.mSecond = second, o->mPos.mThird = third;
    u32 mark = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<Mark024E4FF4>(mark)->mValue0x14 = 1u;
}

VERIFY(0x024E4FF4, setPositionMark_024E4FF4);
