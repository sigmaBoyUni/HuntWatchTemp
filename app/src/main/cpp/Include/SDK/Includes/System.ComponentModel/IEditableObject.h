#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class IEditableObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "IEditableObject", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginEdit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginEdit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndEdit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndEdit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CancelEdit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelEdit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
