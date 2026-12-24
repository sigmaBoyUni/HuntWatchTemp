#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class EmitUtilities

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "EmitUtilities", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				/* @brief Orig Type: System.Reflection.Assembly */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T EngineAssembly() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EngineAssembly");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Reflection.Assembly */
				static void set_EngineAssembly(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EngineAssembly");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_CanEmit() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CanEmit", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T EmitIsIllegalForMember(BNM::IL2CPP::Il2CppObject* member) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EmitIsIllegalForMember", 1);
					return __bnm__method__(member);
				}
				/* @brief Orig Type: System.Func`1<FieldType> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateStaticFieldGetter(BNM::IL2CPP::Il2CppObject* fieldInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateStaticFieldGetter", 1);
					return __bnm__method__(fieldInfo);
				}
				/* @brief Orig Type: System.Func`1<System.Object> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateWeakStaticFieldGetter(BNM::IL2CPP::Il2CppObject* fieldInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakStaticFieldGetter", 1);
					return __bnm__method__(fieldInfo);
				}
				/* @brief Orig Type: System.Action`1<FieldType> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateStaticFieldSetter(BNM::IL2CPP::Il2CppObject* fieldInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateStaticFieldSetter", 1);
					return __bnm__method__(fieldInfo);
				}
				/* @brief Orig Type: System.Action`1<System.Object> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateWeakStaticFieldSetter(BNM::IL2CPP::Il2CppObject* fieldInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakStaticFieldSetter", 1);
					return __bnm__method__(fieldInfo);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.ValueGetter`2<InstanceType,FieldType> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateInstanceFieldGetter(BNM::IL2CPP::Il2CppObject* fieldInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstanceFieldGetter", 1);
					return __bnm__method__(fieldInfo);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.WeakValueGetter`1<FieldType> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateWeakInstanceFieldGetter(BNM::MonoType* instanceType, BNM::IL2CPP::Il2CppObject* fieldInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakInstanceFieldGetter", 2);
					return __bnm__method__(instanceType, fieldInfo);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.WeakValueGetter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateWeakInstanceFieldGetter_1(BNM::MonoType* instanceType, BNM::IL2CPP::Il2CppObject* fieldInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakInstanceFieldGetter", 2);
					return __bnm__method__(instanceType, fieldInfo);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.ValueSetter`2<InstanceType,FieldType> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateInstanceFieldSetter(BNM::IL2CPP::Il2CppObject* fieldInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstanceFieldSetter", 1);
					return __bnm__method__(fieldInfo);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.WeakValueSetter`1<FieldType> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateWeakInstanceFieldSetter(BNM::MonoType* instanceType, BNM::IL2CPP::Il2CppObject* fieldInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakInstanceFieldSetter", 2);
					return __bnm__method__(instanceType, fieldInfo);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.WeakValueSetter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateWeakInstanceFieldSetter_1(BNM::MonoType* instanceType, BNM::IL2CPP::Il2CppObject* fieldInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakInstanceFieldSetter", 2);
					return __bnm__method__(instanceType, fieldInfo);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.WeakValueGetter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateWeakInstancePropertyGetter(BNM::MonoType* instanceType, BNM::IL2CPP::Il2CppObject* propertyInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakInstancePropertyGetter", 2);
					return __bnm__method__(instanceType, propertyInfo);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.WeakValueSetter */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateWeakInstancePropertySetter(BNM::MonoType* instanceType, BNM::IL2CPP::Il2CppObject* propertyInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakInstancePropertySetter", 2);
					return __bnm__method__(instanceType, propertyInfo);
				}
				/* @brief Orig Type: System.Action`1<PropType> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateStaticPropertySetter(BNM::IL2CPP::Il2CppObject* propertyInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateStaticPropertySetter", 1);
					return __bnm__method__(propertyInfo);
				}
				/* @brief Orig Type: System.Func`1<PropType> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateStaticPropertyGetter(BNM::IL2CPP::Il2CppObject* propertyInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateStaticPropertyGetter", 1);
					return __bnm__method__(propertyInfo);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.ValueSetter`2<InstanceType,PropType> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateInstancePropertySetter(BNM::IL2CPP::Il2CppObject* propertyInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstancePropertySetter", 1);
					return __bnm__method__(propertyInfo);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.ValueGetter`2<InstanceType,PropType> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateInstancePropertyGetter(BNM::IL2CPP::Il2CppObject* propertyInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstancePropertyGetter", 1);
					return __bnm__method__(propertyInfo);
				}
				/* @brief Orig Type: System.Func`2<InstanceType,ReturnType> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateMethodReturner(BNM::IL2CPP::Il2CppObject* methodInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMethodReturner", 1);
					return __bnm__method__(methodInfo);
				}
				/* @brief Orig Type: System.Action */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateStaticMethodCaller(BNM::IL2CPP::Il2CppObject* methodInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateStaticMethodCaller", 1);
					return __bnm__method__(methodInfo);
				}
				/* @brief Orig Type: System.Action`2<System.Object,TArg1> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateWeakInstanceMethodCaller(BNM::IL2CPP::Il2CppObject* methodInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakInstanceMethodCaller", 1);
					return __bnm__method__(methodInfo);
				}
				/* @brief Orig Type: System.Action`1<System.Object> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateWeakInstanceMethodCaller_1(BNM::IL2CPP::Il2CppObject* methodInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakInstanceMethodCaller", 1);
					return __bnm__method__(methodInfo);
				}
				/* @brief Orig Type: System.Func`3<System.Object,TArg1,TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateWeakInstanceMethodCaller_2(BNM::IL2CPP::Il2CppObject* methodInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakInstanceMethodCaller", 1);
					return __bnm__method__(methodInfo);
				}
				/* @brief Orig Type: System.Func`2<System.Object,TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateWeakInstanceMethodCallerFunc(BNM::IL2CPP::Il2CppObject* methodInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakInstanceMethodCallerFunc", 1);
					return __bnm__method__(methodInfo);
				}
				/* @brief Orig Type: System.Func`3<System.Object,TArg,TResult> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateWeakInstanceMethodCallerFunc_1(BNM::IL2CPP::Il2CppObject* methodInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakInstanceMethodCallerFunc", 1);
					return __bnm__method__(methodInfo);
				}
				/* @brief Orig Type: System.Action`1<InstanceType> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateInstanceMethodCaller(BNM::IL2CPP::Il2CppObject* methodInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstanceMethodCaller", 1);
					return __bnm__method__(methodInfo);
				}
				/* @brief Orig Type: System.Action`2<InstanceType,Arg1> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateInstanceMethodCaller_1(BNM::IL2CPP::Il2CppObject* methodInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstanceMethodCaller", 1);
					return __bnm__method__(methodInfo);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.EmitUtilities/InstanceRefMethodCaller`1<InstanceType> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateInstanceRefMethodCaller(BNM::IL2CPP::Il2CppObject* methodInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstanceRefMethodCaller", 1);
					return __bnm__method__(methodInfo);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.EmitUtilities/InstanceRefMethodCaller`2<InstanceType,Arg1> */
				template <typename T = void* /*GENERICTYPE*/> static T CreateInstanceRefMethodCaller_1(BNM::IL2CPP::Il2CppObject* methodInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstanceRefMethodCaller", 1);
					return __bnm__method__(methodInfo);
				}
				
			};
		}
	}
}
