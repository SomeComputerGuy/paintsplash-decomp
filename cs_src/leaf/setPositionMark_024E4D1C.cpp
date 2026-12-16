#include "paintsplash.h"

struct Vec024E4D1C {
    be<f32> mFirst;
    be<f32> mSecond;
    be<f32> mThird;
};

PAINTSPLASH_SIZE(Vec024E4D1C, 12);

struct Obj024E4D1C {
    u8 _pad0x0[0x78];
    Vec024E4D1C mPos;
};
PAINTSPLASH_OFFSET(Obj024E4D1C, mPos, 0x78);

struct Mark024E4D1C {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};

PAINTSPLASH_OFFSET(Mark024E4D1C, mValue0x14, 0x14);

struct Local024E4D1C {
    be<u32> mWords[4];
};

PAINTSPLASH_SIZE(Local024E4D1C, 16);

static void setPositionMark_024E4D1C(u32 self, u32 arg, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x024E4D1C, void, self, arg, first, second, third);
    u32 derived = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    u32 global = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::Local<Local024E4D1C> local;
    gabi::call<void>(0x021AE9C0, derived, local.get(), arg, global);
    u32 obj = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, local.get()));
    Obj024E4D1C* o = gabi::at<Obj024E4D1C>(obj);
    o->mPos.mFirst = first, o->mPos.mSecond = second, o->mPos.mThird = third;
    u32 mark = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<Mark024E4D1C>(mark)->mValue0x14 = 1u;
}

VERIFY(0x024E4D1C, setPositionMark_024E4D1C);
