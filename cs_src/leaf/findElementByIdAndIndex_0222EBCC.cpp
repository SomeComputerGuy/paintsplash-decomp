#include "paintsplash.h"

struct Key0222EBCC {
    be<u32> mId;
    be<u32> mIndexWord;
};

struct Element0222EBCC {
    u8 _pad0x8[0x8];
    be<u32> mId;
    u8 _pad0x60[0x60];
};

struct Holder0222EBCC {
    u8 _pad0x338[0x338];
    be<u32> mBase;
};

PAINTSPLASH_OFFSET(Holder0222EBCC, mBase, 0x338);
PAINTSPLASH_SIZE(Element0222EBCC, 0x6C);

static Element0222EBCC* findElementByIdAndIndex0222EBCC(Holder0222EBCC* self, Key0222EBCC* key)
{
    PAINTSPLASH_FUNC(0x0222EBCC, Element0222EBCC*, self, key);
    u32 index = key->mIndexWord >> 16;
    Element0222EBCC* element = gabi::at<Element0222EBCC>(self->mBase + index * 0x6Cu);
    if (element->mId == key->mId) return element;
    return nullptr;
}

VERIFY(0x0222EBCC, findElementByIdAndIndex0222EBCC);
