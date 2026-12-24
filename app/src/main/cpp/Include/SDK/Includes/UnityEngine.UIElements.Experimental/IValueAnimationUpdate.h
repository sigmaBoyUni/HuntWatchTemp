#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace Experimental {
			class IValueAnimationUpdate
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.Experimental", "IValueAnimationUpdate", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Tick(int64_t currentTimeMs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Tick", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentTimeMs);
				}
				
			};
		}
	}
}
