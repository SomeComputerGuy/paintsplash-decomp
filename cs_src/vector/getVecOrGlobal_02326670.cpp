#include "paintsplash.h"

struct Vec3_02326670 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

struct Entry02326670 {
    u8 _pad0x80[0x80];
    be<u32> mField0x80;
};

struct GlobalFloat02326670 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(Entry02326670, mField0x80, 0x80);

static void getVecOrGlobal_02326670(Vec3_02326670* output, Entry02326670* input)
{
    PAINTSPLASH_FUNC(0x02326670, void, output, input);
    u32 raw = input->mField0x80;
    Entry02326670* entry = gabi::at<Entry02326670>(gabi::ea(input) + ((raw << 2) & 0xFFFFFFFCu));
    u32 target = *gabi::at<be<u32>>(gabi::ea(entry));
    if (target != 0) {
        gabi::call<void>(0x0232664C, output, gabi::at<Entry02326670>(target));
        return;
    }
    f32 value = gabi::at<GlobalFloat02326670>(0x10037ED0u)->mValue;
    for (u32 index = 0; index < 3; ++index) {
        reinterpret_cast<be<f32>*>(output)[index] = value;
    }
}

VERIFY(0x02326670, getVecOrGlobal_02326670);
