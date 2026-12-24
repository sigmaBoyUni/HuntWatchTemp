#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class VirtualSelector : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "VirtualSelector", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _selectFlag() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectFlag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__selectFlag(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_selectFlag");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenSelected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenSelected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_WhenSelected(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenSelected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenUnselected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenUnselected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_WhenUnselected(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenUnselected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _currentlySelected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentlySelected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__currentlySelected(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_currentlySelected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenSelected(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenSelected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenSelected(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenSelected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenUnselected(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenUnselected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenUnselected(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenUnselected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Select() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Select", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unselect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unselect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnValidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateSelection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSelection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
