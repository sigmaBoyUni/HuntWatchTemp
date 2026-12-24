#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class IExtenderProvider
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "IExtenderProvider", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanExtend(BNM::IL2CPP::Il2CppObject* extendee) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanExtend", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](extendee);
			}
			
		};
	}
}
