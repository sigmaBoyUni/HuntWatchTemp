#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class CustomAttributeData : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "CustomAttributeData", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Reflection.ConstructorInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ctorInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ctorInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.ConstructorInfo */
			void set_ctorInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ctorInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeTypedArgument> */
			template <typename T = void* /*GENERICTYPE*/> T ctorArgs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ctorArgs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeTypedArgument> */
			void set_ctorArgs(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ctorArgs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeNamedArgument> */
			template <typename T = void* /*GENERICTYPE*/> T namedArgs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("namedArgs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeNamedArgument> */
			void set_namedArgs(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("namedArgs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.CustomAttributeData/LazyCAttrData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T lazyData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lazyData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.CustomAttributeData/LazyCAttrData */
			void set_lazyData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lazyData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ResolveArgumentsInternal(BNM::IL2CPP::Il2CppObject* ctor, BNM::IL2CPP::Il2CppObject* assembly, BNM::Types::nuint data, BNM::Types::uint data_length, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** ctorArgs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** namedArgs) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::Types::nuint, BNM::Types::uint, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>**))BNM::GetExternMethod("System.Reflection::CustomAttributeData::ResolveArgumentsInternal");
				return (T)__bnm__method__(ctor, assembly, data, data_length, ctorArgs, namedArgs);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResolveArguments() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveArguments", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.ConstructorInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Constructor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Constructor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeTypedArgument> */
			template <typename T = void* /*GENERICTYPE*/> T get_ConstructorArguments() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConstructorArguments", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeNamedArgument> */
			template <typename T = void* /*GENERICTYPE*/> T get_NamedArguments() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NamedArguments", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeData> */
			template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributes(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 1);
				return __bnm__method__(target);
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeData> */
			template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributes_1(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 1);
				return __bnm__method__(target);
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeData> */
			template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributesInternal(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributesInternal", 1);
				return __bnm__method__(target);
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeData> */
			template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributes_2(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 1);
				return __bnm__method__(target);
			}
			/* @brief Orig Type: System.Collections.Generic.IList`1<System.Reflection.CustomAttributeData> */
			template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributes_3(BNM::IL2CPP::Il2CppObject* target) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 1);
				return __bnm__method__(target);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T get_AttributeType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AttributeType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: T[] */
			template <typename T = void*> static T UnboxValues(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnboxValues", 1);
				return __bnm__method__(values);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
