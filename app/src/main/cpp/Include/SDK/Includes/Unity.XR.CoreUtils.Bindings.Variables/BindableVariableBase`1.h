#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			namespace Bindings {
				namespace Variables {
					class BindableVariableBase$1 : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("Unity.XR.CoreUtils.Bindings.Variables", "BindableVariableBase`1", BNM::Image("Unity.XR.CoreUtils.dll"));
						}
						
						/* @brief Orig Type: System.Action`1<T> */
						template <typename T = void* /*GENERICTYPE*/> T valueUpdated() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("valueUpdated");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`1<T> */
						void set_valueUpdated(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("valueUpdated");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: T */
						template <typename T = void*> T m_InternalValue() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InternalValue");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: T */
						void set_m_InternalValue(void* value) {
							static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_InternalValue");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_CheckEquality() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CheckEquality");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_CheckEquality(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_CheckEquality");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_IsInitialized() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsInitialized");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_IsInitialized(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsInitialized");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Func`3<T,T,System.Boolean> */
						template <typename T = void* /*GENERICTYPE*/> T m_EqualityMethod() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EqualityMethod");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Func`3<T,T,System.Boolean> */
						void set_m_EqualityMethod(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_EqualityMethod");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T m_BindingCount() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindingCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Int32 */
						void set_m_BindingCount(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_BindingCount");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_valueUpdated(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_valueUpdated", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_valueUpdated(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_valueUpdated", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: T */
						template <typename T = void*> T get_Value() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_Value(void* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Value", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T get_BindingCount() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BindingCount", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T SetValueWithoutNotify(void* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValueWithoutNotify", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.IEventBinding */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T Subscribe(void* /*GENERICTYPE*/ callback) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subscribe", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
						}
						/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.IEventBinding */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T SubscribeAndUpdate(void* /*GENERICTYPE*/ callback) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeAndUpdate", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Unsubscribe(void* /*GENERICTYPE*/ callback) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unsubscribe", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T IncrementReferenceCount() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IncrementReferenceCount", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T DecrementReferenceCount() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecrementReferenceCount", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T BroadcastValue() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BroadcastValue", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Threading.Tasks.Task`1<T> */
						template <typename T = void* /*GENERICTYPE*/> T Task(void* /*GENERICTYPE*/ awaitPredicate, BNM::IL2CPP::Il2CppObject* token) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Task", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](awaitPredicate, token);
						}
						/* @brief Orig Type: System.Threading.Tasks.Task`1<T> */
						template <typename T = void* /*GENERICTYPE*/> T Task_1(void* awaitState, BNM::IL2CPP::Il2CppObject* token) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Task", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](awaitState, token);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T ValueEquals(void* other) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValueEquals", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
						}
						
					};
				}
			}
		}
	}
}
