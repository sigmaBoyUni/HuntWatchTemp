#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class DeepReflection

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "DeepReflection", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WeakListGetItem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WeakListGetItem");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MethodInfo */
			static void set_WeakListGetItem(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WeakListGetItem");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T WeakListSetItem() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WeakListSetItem");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MethodInfo */
			static void set_WeakListSetItem(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WeakListSetItem");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateWeakAliasForInstanceGetDelegate1MethodInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CreateWeakAliasForInstanceGetDelegate1MethodInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MethodInfo */
			static void set_CreateWeakAliasForInstanceGetDelegate1MethodInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CreateWeakAliasForInstanceGetDelegate1MethodInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateWeakAliasForInstanceGetDelegate2MethodInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CreateWeakAliasForInstanceGetDelegate2MethodInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MethodInfo */
			static void set_CreateWeakAliasForInstanceGetDelegate2MethodInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CreateWeakAliasForInstanceGetDelegate2MethodInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateWeakAliasForStaticGetDelegateMethodInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CreateWeakAliasForStaticGetDelegateMethodInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MethodInfo */
			static void set_CreateWeakAliasForStaticGetDelegateMethodInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CreateWeakAliasForStaticGetDelegateMethodInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.MethodInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateWeakAliasForInstanceSetDelegate1MethodInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CreateWeakAliasForInstanceSetDelegate1MethodInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.MethodInfo */
			static void set_CreateWeakAliasForInstanceSetDelegate1MethodInfo(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CreateWeakAliasForInstanceSetDelegate1MethodInfo");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Func`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateWeakStaticValueGetter(BNM::MonoType* rootType, BNM::MonoType* resultType, BNM::Structures::Mono::String* path, bool allowEmit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakStaticValueGetter", 4);
				return __bnm__method__(rootType, resultType, path, allowEmit);
			}
			/* @brief Orig Type: System.Func`2<System.Object,System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateWeakInstanceValueGetter(BNM::MonoType* rootType, BNM::MonoType* resultType, BNM::Structures::Mono::String* path, bool allowEmit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakInstanceValueGetter", 4);
				return __bnm__method__(rootType, resultType, path, allowEmit);
			}
			/* @brief Orig Type: System.Action`2<System.Object,System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateWeakInstanceValueSetter(BNM::MonoType* rootType, BNM::MonoType* argType, BNM::Structures::Mono::String* path, bool allowEmit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakInstanceValueSetter", 4);
				return __bnm__method__(rootType, argType, path, allowEmit);
			}
			/* @brief Orig Type: System.Func`2<System.Object,TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateWeakInstanceValueGetter_1(BNM::MonoType* rootType, BNM::Structures::Mono::String* path, bool allowEmit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakInstanceValueGetter", 3);
				return __bnm__method__(rootType, path, allowEmit);
			}
			/* @brief Orig Type: System.Func`1<TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateValueGetter(BNM::MonoType* rootType, BNM::Structures::Mono::String* path, bool allowEmit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateValueGetter", 3);
				return __bnm__method__(rootType, path, allowEmit);
			}
			/* @brief Orig Type: System.Func`2<TTarget,TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateValueGetter_1(BNM::Structures::Mono::String* path, bool allowEmit) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateValueGetter", 2);
				return __bnm__method__(path, allowEmit);
			}
			/* @brief Orig Type: System.Func`2<System.Object,System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateWeakAliasForInstanceGetDelegate1(void* /*GENERICTYPE*/ func) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakAliasForInstanceGetDelegate1", 1);
				return __bnm__method__(func);
			}
			/* @brief Orig Type: System.Func`2<System.Object,TResult> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateWeakAliasForInstanceGetDelegate2(void* /*GENERICTYPE*/ func) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakAliasForInstanceGetDelegate2", 1);
				return __bnm__method__(func);
			}
			/* @brief Orig Type: System.Func`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateWeakAliasForStaticGetDelegate(void* /*GENERICTYPE*/ func) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakAliasForStaticGetDelegate", 1);
				return __bnm__method__(func);
			}
			/* @brief Orig Type: System.Action`2<System.Object,System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateWeakAliasForInstanceSetDelegate1(void* /*GENERICTYPE*/ func) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakAliasForInstanceSetDelegate1", 1);
				return __bnm__method__(func);
			}
			/* @brief Orig Type: System.Action`2<System.Object,TArg1> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateWeakAliasForInstanceSetDelegate2(void* /*GENERICTYPE*/ func) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakAliasForInstanceSetDelegate2", 1);
				return __bnm__method__(func);
			}
			/* @brief Orig Type: System.Action`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateWeakAliasForStaticSetDelegate(void* /*GENERICTYPE*/ func) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWeakAliasForStaticSetDelegate", 1);
				return __bnm__method__(func);
			}
			/* @brief Orig Type: System.Delegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateEmittedDeepValueGetterDelegate(BNM::Structures::Mono::String* path, BNM::MonoType* rootType, BNM::MonoType* resultType, void* /*GENERICTYPE*/ memberPath, bool rootIsStatic) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEmittedDeepValueGetterDelegate", 5);
				return __bnm__method__(path, rootType, resultType, memberPath, rootIsStatic);
			}
			/* @brief Orig Type: System.Func`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateSlowDeepStaticValueGetterDelegate(void* /*GENERICTYPE*/ memberPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSlowDeepStaticValueGetterDelegate", 1);
				return __bnm__method__(memberPath);
			}
			/* @brief Orig Type: System.Func`2<System.Object,System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateSlowDeepInstanceValueGetterDelegate(void* /*GENERICTYPE*/ memberPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSlowDeepInstanceValueGetterDelegate", 1);
				return __bnm__method__(memberPath);
			}
			/* @brief Orig Type: System.Action`2<System.Object,System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T CreateSlowDeepInstanceValueSetterDelegate(void* /*GENERICTYPE*/ memberPath) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateSlowDeepInstanceValueSetterDelegate", 1);
				return __bnm__method__(memberPath);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T SlowGetMemberValue(BNM::IL2CPP::Il2CppObject* step, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SlowGetMemberValue", 2);
				return __bnm__method__(step, instance);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SlowSetMemberValue(BNM::IL2CPP::Il2CppObject* step, BNM::IL2CPP::Il2CppObject* instance, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SlowSetMemberValue", 3);
				return __bnm__method__(step, instance, $value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Sirenix.Utilities.DeepReflection/PathStep> */
			template <typename T = void* /*GENERICTYPE*/> static T GetMemberPath(BNM::MonoType* rootType, BNM::IL2CPP::Il2CppObject* resultType, BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject** rootIsStatic, bool isSet) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMemberPath", 5);
				return __bnm__method__(rootType, resultType, path, rootIsStatic, isSet);
			}
			/* @brief Orig Type: System.Reflection.MemberInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetStepMember(BNM::MonoType* owningType, BNM::Structures::Mono::String* name, bool expectMethod) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStepMember", 3);
				return __bnm__method__(owningType, name, expectMethod);
			}
			
		};
	}
}
