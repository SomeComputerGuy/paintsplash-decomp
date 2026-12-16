#include "paintsplash.h"
struct Vec4_0258533C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};
struct Flag_0258533C {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
};
PAINTSPLASH_OFFSET(Vec4_0258533C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Vec4_0258533C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Vec4_0258533C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Vec4_0258533C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Flag_0258533C, mField0x14, 0x14);
static void vecDispatchMode29Const_0258533C()
{
    PAINTSPLASH_FUNC(0x0258533C, void);
    gabi::FrameLocal<Vec4_0258533C> src(0x8);
    gabi::FrameLocal<Vec4_0258533C> arg0x18(0x18);
    gabi::FrameLocal<Vec4_0258533C> arg0x28(0x28);
    gabi::FrameLocal<Vec4_0258533C> arg0x38(0x38);
    gabi::FrameLocal<Vec4_0258533C> arg0x48(0x48);
    gabi::FrameLocal<Vec4_0258533C> arg0x58(0x58);
    gabi::FrameLocal<Vec4_0258533C> arg0x68(0x68);
    gabi::call<void>(0x025E4910, src.get(), gabi::at<Vec4_0258533C>(gabi::load<u32>(0x100B5F7Cu)), 0u); *arg0x18.get() = *src.get(); gabi::call<void>(0x025E5624, gabi::load<u32>(0x100B5F7Cu), arg0x18.get(), 0x29u);
    *arg0x28.get() = *src.get(); gabi::call<void>(0x025E5684, gabi::load<u32>(0x100B5F7Cu), arg0x28.get(), 0u);
    *arg0x38.get() = *src.get(); gabi::call<void>(0x025E56E4, gabi::load<u32>(0x100B5F7Cu), arg0x38.get());
    *arg0x48.get() = *src.get(); gabi::call<void>(0x025E5734, gabi::load<u32>(0x100B5F7Cu), arg0x48.get(), 0u);
    f32 constFloat = *gabi::at<be<f32>>(0x100815FCu); *arg0x58.get() = *src.get(); gabi::call<void>(0x025E58A4, gabi::load<u32>(0x100B5F7Cu), arg0x58.get(), constFloat);
    *arg0x68.get() = *src.get(); gabi::call<void>(0x025E5914, gabi::load<u32>(0x100B5F7Cu), arg0x68.get(), constFloat);
    Flag_0258533C* flag = gabi::call<Flag_0258533C*>(0x0211CF98, gabi::at<Flag_0258533C>(*gabi::at<be<u32>>(0x100B5F3Cu))); flag->mField0x14 = 1u;
}
VERIFY(0x0258533C, vecDispatchMode29Const_0258533C);
