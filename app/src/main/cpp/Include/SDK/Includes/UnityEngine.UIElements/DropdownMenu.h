#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class DropdownMenu : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "DropdownMenu", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.DropdownMenuItem> */
			template <typename T = void* /*GENERICTYPE*/> T m_MenuItems() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MenuItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.DropdownMenuItem> */
			void set_m_MenuItems(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_MenuItems");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.DropdownMenuEventInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DropdownMenuEventInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DropdownMenuEventInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.DropdownMenuEventInfo */
			void set_m_DropdownMenuEventInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DropdownMenuEventInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.DropdownMenuItem> */
			template <typename T = void* /*GENERICTYPE*/> T MenuItems() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MenuItems", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AppendAction(BNM::Structures::Mono::String* actionName, void* /*GENERICTYPE*/ action, void* /*GENERICTYPE*/ actionStatusCallback, BNM::IL2CPP::Il2CppObject* userData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendAction", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionName, action, actionStatusCallback, userData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InsertSeparator(BNM::Structures::Mono::String* subMenuPath, int atIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InsertSeparator", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](subMenuPath, atIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PrepareForDisplay(BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareForDisplay", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](e);
			}
			
		};
	}
}
