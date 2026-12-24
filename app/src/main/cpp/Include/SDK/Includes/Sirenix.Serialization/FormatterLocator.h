#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class FormatterLocator

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "FormatterLocator", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T StrongFormatters_LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StrongFormatters_LOCK");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_StrongFormatters_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("StrongFormatters_LOCK");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WeakFormatters_LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WeakFormatters_LOCK");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_WeakFormatters_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WeakFormatters_LOCK");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,Sirenix.Serialization.IFormatter> */
			template <typename T = void* /*GENERICTYPE*/> static T FormatterInstances() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FormatterInstances");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,Sirenix.Serialization.IFormatter> */
			static void set_FormatterInstances(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FormatterInstances");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.Utilities.DoubleLookupDictionary`3<System.Type,Sirenix.Serialization.ISerializationPolicy,Sirenix.Serialization.IFormatter> */
			template <typename T = void* /*GENERICTYPE*/> static T StrongTypeFormatterMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StrongTypeFormatterMap");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Utilities.DoubleLookupDictionary`3<System.Type,Sirenix.Serialization.ISerializationPolicy,Sirenix.Serialization.IFormatter> */
			static void set_StrongTypeFormatterMap(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("StrongTypeFormatterMap");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.Utilities.DoubleLookupDictionary`3<System.Type,Sirenix.Serialization.ISerializationPolicy,Sirenix.Serialization.IFormatter> */
			template <typename T = void* /*GENERICTYPE*/> static T WeakTypeFormatterMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WeakTypeFormatterMap");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Utilities.DoubleLookupDictionary`3<System.Type,Sirenix.Serialization.ISerializationPolicy,Sirenix.Serialization.IFormatter> */
			static void set_WeakTypeFormatterMap(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WeakTypeFormatterMap");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Sirenix.Serialization.FormatterLocator/FormatterLocatorInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T FormatterLocators() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FormatterLocators");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Sirenix.Serialization.FormatterLocator/FormatterLocatorInfo> */
			static void set_FormatterLocators(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FormatterLocators");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Sirenix.Serialization.FormatterLocator/FormatterInfo> */
			template <typename T = void* /*GENERICTYPE*/> static T FormatterInfos() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FormatterInfos");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Sirenix.Serialization.FormatterLocator/FormatterInfo> */
			static void set_FormatterInfos(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FormatterInfos");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T add_FormatterResolve(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_FormatterResolve", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T remove_FormatterResolve(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_FormatterResolve", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: Sirenix.Serialization.IFormatter`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T GetFormatter(BNM::IL2CPP::Il2CppObject* policy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormatter", 1);
				return __bnm__method__(policy);
			}
			/* @brief Orig Type: Sirenix.Serialization.IFormatter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFormatter_1(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* policy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormatter", 2);
				return __bnm__method__(type, policy);
			}
			/* @brief Orig Type: Sirenix.Serialization.IFormatter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFormatter_2(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* policy, bool allowWeakFallbackFormatters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormatter", 3);
				return __bnm__method__(type, policy, allowWeakFallbackFormatters);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LogAOTError(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* ex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogAOTError", 2);
				return __bnm__method__(type, ex);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> static T GetAllPossibleMissingAOTTypes(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllPossibleMissingAOTTypes", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Sirenix.Serialization.IFormatter> */
			template <typename T = void* /*GENERICTYPE*/> static T GetAllCompatiblePredefinedFormatters(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* policy) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllCompatiblePredefinedFormatters", 2);
				return __bnm__method__(type, policy);
			}
			/* @brief Orig Type: Sirenix.Serialization.IFormatter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateFormatter(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* policy, bool allowWeakFormatters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateFormatter", 3);
				return __bnm__method__(type, policy, allowWeakFormatters);
			}
			/* @brief Orig Type: Sirenix.Serialization.IFormatter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetFormatterInstance(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFormatterInstance", 1);
				return __bnm__method__(type);
			}
			
		};
	}
}
