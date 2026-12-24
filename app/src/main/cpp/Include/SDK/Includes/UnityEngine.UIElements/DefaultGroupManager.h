#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class DefaultGroupManager : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "DefaultGroupManager", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.IGroupBoxOption> */
			template <typename T = void* /*GENERICTYPE*/> T m_GroupOptions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GroupOptions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.IGroupBoxOption> */
			void set_m_GroupOptions(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GroupOptions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IGroupBoxOption */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SelectedOption() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectedOption");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IGroupBoxOption */
			void set_m_SelectedOption(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SelectedOption");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
