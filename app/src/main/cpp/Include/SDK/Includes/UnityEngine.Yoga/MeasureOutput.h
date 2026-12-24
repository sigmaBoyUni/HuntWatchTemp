#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Yoga {
		class MeasureOutput : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Yoga", "MeasureOutput", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Yoga.YogaSize */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Make(float width, float height) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Make", 2);
				return __bnm__method__(width, height);
			}
			
		};
	}
}
