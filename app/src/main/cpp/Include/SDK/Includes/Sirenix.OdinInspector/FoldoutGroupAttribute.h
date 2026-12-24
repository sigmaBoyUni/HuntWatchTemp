#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class FoldoutGroupAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "FoldoutGroupAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T expanded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("expanded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_expanded(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("expanded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $HasDefinedExpanded$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HasDefinedExpanded$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$HasDefinedExpanded$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$HasDefinedExpanded$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Expanded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Expanded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Expanded(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Expanded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasDefinedExpanded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasDefinedExpanded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HasDefinedExpanded(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HasDefinedExpanded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CombineValuesWith(BNM::IL2CPP::Il2CppObject* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombineValuesWith", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			
		};
	}
}
