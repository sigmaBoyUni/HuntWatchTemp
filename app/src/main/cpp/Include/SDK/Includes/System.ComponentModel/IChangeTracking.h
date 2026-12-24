#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class IChangeTracking
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "IChangeTracking", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AcceptChanges() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AcceptChanges", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
