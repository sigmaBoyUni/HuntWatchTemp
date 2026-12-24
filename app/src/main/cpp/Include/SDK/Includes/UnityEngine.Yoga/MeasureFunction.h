#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Yoga {
		class MeasureFunction : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Yoga", "MeasureFunction", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
			}
			
			
			/* @brief Orig Type: UnityEngine.Yoga.YogaSize */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::IL2CPP::Il2CppObject* node, float width, int widthMode, float height, int heightMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, width, widthMode, height, heightMode);
			}
			
		};
	}
}
