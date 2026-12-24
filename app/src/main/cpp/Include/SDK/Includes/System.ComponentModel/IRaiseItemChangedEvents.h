#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class IRaiseItemChangedEvents
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "IRaiseItemChangedEvents", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_RaisesItemChangedEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RaisesItemChangedEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
