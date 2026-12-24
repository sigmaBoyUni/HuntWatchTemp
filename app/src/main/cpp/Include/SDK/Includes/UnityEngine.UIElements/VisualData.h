#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct VisualData
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VisualData", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::Structures::Unity::Color backgroundColor;
			BNM::IL2CPP::Il2CppObject* backgroundImage;
			BNM::Structures::Unity::Color borderBottomColor;
			BNM::IL2CPP::Il2CppObject* borderBottomLeftRadius;
			BNM::IL2CPP::Il2CppObject* borderBottomRightRadius;
			BNM::Structures::Unity::Color borderLeftColor;
			BNM::Structures::Unity::Color borderRightColor;
			BNM::Structures::Unity::Color borderTopColor;
			BNM::IL2CPP::Il2CppObject* borderTopLeftRadius;
			BNM::IL2CPP::Il2CppObject* borderTopRightRadius;
			float opacity;
			int overflow;
			
			
		};
	}
}
