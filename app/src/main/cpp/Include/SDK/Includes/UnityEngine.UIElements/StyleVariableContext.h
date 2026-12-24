#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class StyleVariableContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleVariableContext", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.StyleVariableContext */
			template <typename T = UnityEngine::UIElements::StyleVariableContext*> static T none() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("none");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleVariableContext */
			static void set_none(UnityEngine::UIElements::StyleVariableContext* value) {
				static BNM::Field<UnityEngine::UIElements::StyleVariableContext*> __bnm__field__ = StaticClass().GetField("none");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_VariableHash() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VariableHash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_VariableHash(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_VariableHash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleVariable> */
			template <typename T = void* /*GENERICTYPE*/> T m_Variables() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Variables");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleVariable> */
			void set_m_Variables(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Variables");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T m_SortedHash() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SortedHash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
			void set_m_SortedHash(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SortedHash");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* sv) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sv);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddInitialRange(UnityEngine::UIElements::StyleVariableContext* other) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddInitialRange", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryFindVariable(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject** v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryFindVariable", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, v);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetVariableHash() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVariableHash", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
