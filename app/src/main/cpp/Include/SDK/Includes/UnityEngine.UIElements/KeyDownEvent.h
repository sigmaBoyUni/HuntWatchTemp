#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class KeyDownEvent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "KeyDownEvent", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GetEquivalentImguiEvent(BNM::IL2CPP::Il2CppObject* outImguiEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEquivalentImguiEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](outImguiEvent);
			}
			
		};
	}
}
