#include "paintsplash.h"

static void applyObject_025058F8()
{
    PAINTSPLASH_FUNC(0x025058F8, void);
    f32 firstFloat, secondFloat;
    u32 cursor, index, offset, element, object;
    firstFloat = *gabi::at<be<f32>>(0x10069558), cursor = *gabi::at<be<u32>>(0x100B5EEC), secondFloat = *gabi::at<be<f32>>(0x10069574);
    cursor = *gabi::at<be<u32>>(cursor + 0x188);
    cursor = *gabi::at<be<u32>>(cursor + 4);
    cursor = *gabi::at<be<u32>>(cursor + 0x1BC);
    cursor = *gabi::at<be<u32>>(cursor);
    index = *gabi::at<be<u32>>(cursor + 0x19C), offset = *gabi::at<be<u32>>(cursor + 0x180);
    element = *gabi::at<be<u32>>(offset + (rotl32(index, 2) & 0xFFFFFFFCu));
    object = *gabi::at<be<u32>>(element + 0x160);
    gabi::call<void>(0x0235DFD0, object, 0u, firstFloat, firstFloat, secondFloat, firstFloat);
}

VERIFY(0x025058F8, applyObject_025058F8);
