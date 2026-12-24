#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class IMaskable
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "IMaskable", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RecalculateMasking() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateMasking", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
