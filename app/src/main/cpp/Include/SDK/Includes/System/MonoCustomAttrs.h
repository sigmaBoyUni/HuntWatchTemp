#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class MonoCustomAttrs

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "MonoCustomAttrs", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Reflection.Assembly */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T corlib() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("corlib");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Reflection.Assembly */
		static void set_corlib(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("corlib");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.AttributeUsageAttribute> */
		template <typename T = void* /*GENERICTYPE*/> static T usage_cache() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("usage_cache");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.AttributeUsageAttribute> */
		static void set_usage_cache(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("usage_cache");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.AttributeUsageAttribute */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T DefaultAttributeUsage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultAttributeUsage");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.AttributeUsageAttribute */
		static void set_DefaultAttributeUsage(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DefaultAttributeUsage");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsUserCattrProvider(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUserCattrProvider", 1);
			return __bnm__method__(obj);
		}
		/* @brief Orig Type: System.Attribute[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCustomAttributesInternal(BNM::IL2CPP::Il2CppObject* obj, BNM::MonoType* attributeType, bool pseudoAttrs) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::MonoType*, bool))BNM::GetExternMethod("System::MonoCustomAttrs::GetCustomAttributesInternal");
			return (T)__bnm__method__(obj, attributeType, pseudoAttrs);
		}
		/* @brief Orig Type: System.Object[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetPseudoCustomAttributes(BNM::IL2CPP::Il2CppObject* obj, BNM::MonoType* attributeType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPseudoCustomAttributes", 2);
			return __bnm__method__(obj, attributeType);
		}
		/* @brief Orig Type: System.Object[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetPseudoCustomAttributes_1(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPseudoCustomAttributes", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Object[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCustomAttributesBase(BNM::IL2CPP::Il2CppObject* obj, BNM::MonoType* attributeType, bool inheritedOnly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributesBase", 3);
			return __bnm__method__(obj, attributeType, inheritedOnly);
		}
		/* @brief Orig Type: System.Object[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCustomAttributes(BNM::IL2CPP::Il2CppObject* obj, BNM::MonoType* attributeType, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 3);
			return __bnm__method__(obj, attributeType, inherit);
		}
		/* @brief Orig Type: System.Object[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCustomAttributes_1(BNM::IL2CPP::Il2CppObject* obj, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 2);
			return __bnm__method__(obj, inherit);
		}
		/* @brief Orig Type: System.Reflection.CustomAttributeData[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCustomAttributesDataInternal(BNM::IL2CPP::Il2CppObject* obj) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("System::MonoCustomAttrs::GetCustomAttributesDataInternal");
			return (T)__bnm__method__(obj);
		}
		/* @brief Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeData> */
		template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributesData(BNM::IL2CPP::Il2CppObject* obj, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributesData", 2);
			return __bnm__method__(obj, inherit);
		}
		/* @brief Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeData> */
		template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributesData_1(BNM::IL2CPP::Il2CppObject* obj, BNM::MonoType* attributeType, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributesData", 3);
			return __bnm__method__(obj, attributeType, inherit);
		}
		/* @brief Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeData> */
		template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributesDataBase(BNM::IL2CPP::Il2CppObject* obj, BNM::MonoType* attributeType, bool inheritedOnly) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributesDataBase", 3);
			return __bnm__method__(obj, attributeType, inheritedOnly);
		}
		/* @brief Orig Type: System.Reflection.CustomAttributeData[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetPseudoCustomAttributesData(BNM::IL2CPP::Il2CppObject* obj, BNM::MonoType* attributeType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPseudoCustomAttributesData", 2);
			return __bnm__method__(obj, attributeType);
		}
		/* @brief Orig Type: System.Reflection.CustomAttributeData[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetPseudoCustomAttributesData_1(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPseudoCustomAttributesData", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsDefined(BNM::IL2CPP::Il2CppObject* obj, BNM::MonoType* attributeType, bool inherit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 3);
			return __bnm__method__(obj, attributeType, inherit);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsDefinedInternal(BNM::IL2CPP::Il2CppObject* obj, BNM::MonoType* AttributeType) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::MonoType*))BNM::GetExternMethod("System::MonoCustomAttrs::IsDefinedInternal");
			return (T)__bnm__method__(obj, AttributeType);
		}
		/* @brief Orig Type: System.Reflection.PropertyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBasePropertyDefinition(BNM::IL2CPP::Il2CppObject* property) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBasePropertyDefinition", 1);
			return __bnm__method__(property);
		}
		/* @brief Orig Type: System.Reflection.EventInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBaseEventDefinition(BNM::IL2CPP::Il2CppObject* evt) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseEventDefinition", 1);
			return __bnm__method__(evt);
		}
		/* @brief Orig Type: System.Reflection.ICustomAttributeProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetBase(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBase", 1);
			return __bnm__method__(obj);
		}
		/* @brief Orig Type: System.AttributeUsageAttribute */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RetrieveAttributeUsageNoCache(BNM::MonoType* attributeType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RetrieveAttributeUsageNoCache", 1);
			return __bnm__method__(attributeType);
		}
		/* @brief Orig Type: System.AttributeUsageAttribute */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T RetrieveAttributeUsage(BNM::MonoType* attributeType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RetrieveAttributeUsage", 1);
			return __bnm__method__(attributeType);
		}
		
	};
}
