#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IGroupManager
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IGroupManager", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnOptionSelectionChanged(BNM::IL2CPP::Il2CppObject* selectedOption) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnOptionSelectionChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selectedOption);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterOption(BNM::IL2CPP::Il2CppObject* option) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterOption", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](option);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterOption(BNM::IL2CPP::Il2CppObject* option) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterOption", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](option);
			}
			
		};
	}
}
