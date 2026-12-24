#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IGroupBoxOption
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IGroupBoxOption", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSelected(bool selected) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSelected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selected);
			}
			
		};
	}
}
