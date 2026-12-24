#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct RareData
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "RareData", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* cursor;
			int textOverflow;
			BNM::Structures::Unity::Color unityBackgroundImageTintColor;
			BNM::IL2CPP::Il2CppObject* unityBackgroundScaleMode;
			int unityOverflowClipBox;
			int unitySliceBottom;
			int unitySliceLeft;
			int unitySliceRight;
			int unitySliceTop;
			int unityTextOverflowPosition;
			
			
		};
	}
}
