#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		struct TransformData
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TransformData", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* rotate;
			BNM::IL2CPP::Il2CppObject* scale;
			BNM::IL2CPP::Il2CppObject* transformOrigin;
			BNM::IL2CPP::Il2CppObject* translate;
			
			
		};
	}
}
