#pragma once
#include <BNMIncludes.hpp>

#undef Character
#undef Sprite
namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			enum class TextElementType : BNM::Types::byte
			{
				Character = 1,
				Sprite = 2
			};
		}
	}
}
