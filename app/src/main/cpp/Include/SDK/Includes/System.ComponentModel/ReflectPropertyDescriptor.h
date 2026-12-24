#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ReflectPropertyDescriptor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ReflectPropertyDescriptor", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Type[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T argsNone() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("argsNone");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type[] */
			static void set_argsNone(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("argsNone");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T noValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("noValue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_noValue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("noValue");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.TraceSwitch */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T PropDescCreateSwitch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PropDescCreateSwitch");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.TraceSwitch */
			static void set_PropDescCreateSwitch(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PropDescCreateSwitch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Diagnostics.TraceSwitch */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T PropDescUsageSwitch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PropDescUsageSwitch");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Diagnostics.TraceSwitch */
			static void set_PropDescUsageSwitch(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("PropDescUsageSwitch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BitDefaultValueQueried() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BitDefaultValueQueried");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_BitDefaultValueQueried(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BitDefaultValueQueried");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BitGetQueried() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BitGetQueried");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_BitGetQueried(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BitGetQueried");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BitSetQueried() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BitSetQueried");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_BitSetQueried(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BitSetQueried");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BitShouldSerializeQueried() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BitShouldSerializeQueried");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_BitShouldSerializeQueried(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BitShouldSerializeQueried");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BitResetQueried() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BitResetQueried");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_BitResetQueried(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BitResetQueried");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BitChangedQueried() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BitChangedQueried");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_BitChangedQueried(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BitChangedQueried");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BitIPropChangedQueried() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BitIPropChangedQueried");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_BitIPropChangedQueried(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BitIPropChangedQueried");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BitReadOnlyChecked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BitReadOnlyChecked");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_BitReadOnlyChecked(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BitReadOnlyChecked");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BitAmbientValueQueried() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BitAmbientValueQueried");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_BitAmbientValueQueried(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BitAmbientValueQueried");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BitSetOnDemand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BitSetOnDemand");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_BitSetOnDemand(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BitSetOnDemand");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Specialized.BitVector32 */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Specialized.BitVector32 */
			void set_state(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T componentClass() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("componentClass");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set_componentClass(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("componentClass");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T type() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set_type(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("type");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T defaultValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_defaultValue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("defaultValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ambientValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ambientValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_ambientValue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ambientValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.PropertyInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T propInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("propInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.PropertyInfo */
			void set_propInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("propInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T getMethod() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("getMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MethodInfo */
			void set_getMethod(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("getMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T setMethod() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("setMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MethodInfo */
			void set_setMethod(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("setMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T shouldSerializeMethod() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shouldSerializeMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MethodInfo */
			void set_shouldSerializeMethod(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("shouldSerializeMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T resetMethod() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resetMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MethodInfo */
			void set_resetMethod(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("resetMethod");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T realChangedEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("realChangedEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.EventDescriptor */
			void set_realChangedEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("realChangedEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T realIPropChangedEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("realIPropChangedEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ComponentModel.EventDescriptor */
			void set_realIPropChangedEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("realIPropChangedEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T receiverType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("receiverType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set_receiverType(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("receiverType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AmbientValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AmbientValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ChangedEventValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChangedEventValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.EventDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IPropChangedEventValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IPropChangedEventValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IPropChangedEventValue(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IPropChangedEventValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_ComponentType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ComponentType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DefaultValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_GetMethodValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GetMethodValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsExtender() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsExtender", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_PropertyType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ResetMethodValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResetMethodValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SetMethodValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SetMethodValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ShouldSerializeMethodValue() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldSerializeMethodValue", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddValueChanged(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* handler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValueChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, handler);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ExtenderCanResetValue(BNM::IL2CPP::Il2CppObject* provider, BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtenderCanResetValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider, component);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T ExtenderGetReceiverType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtenderGetReceiverType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T ExtenderGetType(BNM::IL2CPP::Il2CppObject* provider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtenderGetType", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ExtenderGetValue(BNM::IL2CPP::Il2CppObject* provider, BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtenderGetValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider, component);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExtenderResetValue(BNM::IL2CPP::Il2CppObject* provider, BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* notifyDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtenderResetValue", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider, component, notifyDesc);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExtenderSetValue(BNM::IL2CPP::Il2CppObject* provider, BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* notifyDesc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtenderSetValue", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider, component, $value, notifyDesc);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ExtenderShouldSerializeValue(BNM::IL2CPP::Il2CppObject* provider, BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExtenderShouldSerializeValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider, component);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanResetValue(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanResetValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FillAttributes(BNM::IL2CPP::Il2CppObject* attributes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FillAttributes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attributes);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetValue(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnINotifyPropertyChanged(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnINotifyPropertyChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnValueChanged(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* e) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValueChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, e);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveValueChanged(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* handler) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveValueChanged", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, handler);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetValue(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetValue(BNM::IL2CPP::Il2CppObject* component, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetValue", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component, $value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldSerializeValue(BNM::IL2CPP::Il2CppObject* component) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldSerializeValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](component);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SupportsChangeEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SupportsChangeEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
