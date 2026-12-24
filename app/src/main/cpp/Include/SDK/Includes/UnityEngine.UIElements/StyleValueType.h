#pragma once
#include <BNMIncludes.hpp>

#undef Invalid
#undef Keyword
#undef Float
#undef Dimension
#undef Color
#undef ResourcePath
#undef AssetReference
#undef Enum
#undef Variable
#undef String
#undef Function
#undef CommaSeparator
#undef ScalableImage
#undef MissingAssetReference
namespace UnityEngine {
	namespace UIElements {
		enum class StyleValueType : int
		{
			Invalid = 0,
			Keyword = 1,
			Float = 2,
			Dimension = 3,
			Color = 4,
			ResourcePath = 5,
			AssetReference = 6,
			Enum = 7,
			Variable = 8,
			String = 9,
			Function = 10,
			CommaSeparator = 11,
			ScalableImage = 12,
			MissingAssetReference = 13
		};
	}
}
