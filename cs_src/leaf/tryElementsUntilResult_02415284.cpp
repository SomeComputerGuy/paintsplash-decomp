#include "paintsplash.h"

struct Element02415284 {
    be<u32> mField0x00;
};

PAINTSPLASH_OFFSET(Element02415284, mField0x00, 0x00);

static u32 tryElementsUntilResult_02415284(u32 elements, u32 argument)
{
    PAINTSPLASH_FUNC(0x02415284, u32, elements, argument);
    if (argument == 0u) return 0u;
    for (u32 offset = 0u; offset < 0x14u; offset += 4u) {
        Element02415284* element = gabi::at<Element02415284>(gabi::load<u32>(elements + offset));
        if (element->mField0x00 == 0u) continue;
        u32 result = gabi::call<u32>(0x0241482C, element, argument);
        if (result != 0u) return result;
    }
    return 0u;
}

VERIFY(0x02415284, tryElementsUntilResult_02415284);
