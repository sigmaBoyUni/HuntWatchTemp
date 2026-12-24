#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace OdinInspector {
		class OnValueChangedAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.OdinInspector", "OnValueChangedAttribute", BNM::Image("Sirenix.OdinInspector.Attributes.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Action() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Action");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_Action(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Action");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IncludeChildren() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IncludeChildren");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_IncludeChildren(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IncludeChildren");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InvokeOnUndoRedo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvokeOnUndoRedo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_InvokeOnUndoRedo(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("InvokeOnUndoRedo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InvokeOnInitialize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvokeOnInitialize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_InvokeOnInitialize(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("InvokeOnInitialize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_MethodName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MethodName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MethodName(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MethodName", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
