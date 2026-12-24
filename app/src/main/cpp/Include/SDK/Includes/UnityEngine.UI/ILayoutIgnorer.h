#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class ILayoutIgnorer
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "ILayoutIgnorer", BNM::Image("UnityEngine.UI.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ignoreLayout() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ignoreLayout", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
