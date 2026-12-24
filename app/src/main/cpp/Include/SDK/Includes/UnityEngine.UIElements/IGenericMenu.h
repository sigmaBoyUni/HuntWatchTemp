#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class IGenericMenu
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "IGenericMenu", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddItem(BNM::Structures::Mono::String* itemName, bool isChecked, BNM::IL2CPP::Il2CppObject* action) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddItem", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemName, isChecked, action);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DropDown(BNM::Structures::Unity::Rect position, BNM::IL2CPP::Il2CppObject* targetElement, bool anchored) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DropDown", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, targetElement, anchored);
			}
			
		};
	}
}
