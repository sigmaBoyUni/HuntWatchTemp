#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IStylePainter
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IStylePainter", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DrawText(BNM::IL2CPP::Il2CppObject* textParams, BNM::IL2CPP::Il2CppObject* handle, float pixelsPerPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawText", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textParams, handle, pixelsPerPoint);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DrawRectangle(BNM::IL2CPP::Il2CppObject* rectParams) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawRectangle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rectParams);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DrawImmediate(BNM::IL2CPP::Il2CppObject* callback, bool cullingEnabled) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawImmediate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, cullingEnabled);
			}
			
		};
	}
}
