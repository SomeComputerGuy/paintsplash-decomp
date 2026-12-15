#include "paintsplash.h"

struct GlobalFlag0210DE20 {
    be<u32> mValue;
};

struct GlobalFloat0210DE20 {
    be<f32> mValue;
};

struct GlobalVec0210DE20 {
    be<f32> mValues[3];
};

static void initGlobalVec_0210DE20()
{
    PAINTSPLASH_FUNC(0x0210DE20, void);
    if (gabi::at<GlobalFlag0210DE20>(0x100D228Cu)->mValue != 0) {
        return;
    }
    f32 replacement = gabi::at<GlobalFloat0210DE20>(
        0x100154C4u)->mValue;
    gabi::at<GlobalFlag0210DE20>(0x100D228Cu)->mValue = 1;
    GlobalVec0210DE20* vec = gabi::at<GlobalVec0210DE20>(
        0x100D2618u);
    for (u32 index = 0; index < 3; ++index) {
        vec->mValues[index] = replacement;
    }
}

VERIFY(0x0210DE20, initGlobalVec_0210DE20);
