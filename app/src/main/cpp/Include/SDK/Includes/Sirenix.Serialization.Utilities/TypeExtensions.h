#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class TypeExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "TypeExtensions", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				/* @brief Orig Type: System.Func`3<System.Single,System.Single,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> static T FloatEqualityComparerFunc() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FloatEqualityComparerFunc");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`3<System.Single,System.Single,System.Boolean> */
				static void set_FloatEqualityComparerFunc(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FloatEqualityComparerFunc");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`3<System.Double,System.Double,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> static T DoubleEqualityComparerFunc() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DoubleEqualityComparerFunc");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`3<System.Double,System.Double,System.Boolean> */
				static void set_DoubleEqualityComparerFunc(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("DoubleEqualityComparerFunc");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Func`3<UnityEngine.Quaternion,UnityEngine.Quaternion,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> static T QuaternionEqualityComparerFunc() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("QuaternionEqualityComparerFunc");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Func`3<UnityEngine.Quaternion,UnityEngine.Quaternion,System.Boolean> */
				static void set_QuaternionEqualityComparerFunc(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("QuaternionEqualityComparerFunc");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GenericConstraintsSatisfaction_LOCK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GenericConstraintsSatisfaction_LOCK");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_GenericConstraintsSatisfaction_LOCK(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("GenericConstraintsSatisfaction_LOCK");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Type> */
				template <typename T = void* /*GENERICTYPE*/> static T GenericConstraintsSatisfactionInferredParameters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GenericConstraintsSatisfactionInferredParameters");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Type> */
				static void set_GenericConstraintsSatisfactionInferredParameters(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GenericConstraintsSatisfactionInferredParameters");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Type> */
				template <typename T = void* /*GENERICTYPE*/> static T GenericConstraintsSatisfactionResolvedMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GenericConstraintsSatisfactionResolvedMap");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Type> */
				static void set_GenericConstraintsSatisfactionResolvedMap(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GenericConstraintsSatisfactionResolvedMap");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Type> */
				template <typename T = void* /*GENERICTYPE*/> static T GenericConstraintsSatisfactionProcessedParams() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GenericConstraintsSatisfactionProcessedParams");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Type> */
				static void set_GenericConstraintsSatisfactionProcessedParams(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GenericConstraintsSatisfactionProcessedParams");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Type> */
				template <typename T = void* /*GENERICTYPE*/> static T GenericConstraintsSatisfactionTypesToCheck() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GenericConstraintsSatisfactionTypesToCheck");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Type> */
				static void set_GenericConstraintsSatisfactionTypesToCheck(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GenericConstraintsSatisfactionTypesToCheck");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Type> */
				template <typename T = void* /*GENERICTYPE*/> static T GenericConstraintsSatisfactionTypesToCheck_ToAdd() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GenericConstraintsSatisfactionTypesToCheck_ToAdd");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Type> */
				static void set_GenericConstraintsSatisfactionTypesToCheck_ToAdd(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GenericConstraintsSatisfactionTypesToCheck_ToAdd");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> static T GenericListInterface() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GenericListInterface");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				static void set_GenericListInterface(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("GenericListInterface");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> static T GenericCollectionInterface() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GenericCollectionInterface");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				static void set_GenericCollectionInterface(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("GenericCollectionInterface");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T WeaklyTypedTypeCastDelegates_LOCK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WeaklyTypedTypeCastDelegates_LOCK");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_WeaklyTypedTypeCastDelegates_LOCK(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WeaklyTypedTypeCastDelegates_LOCK");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T StronglyTypedTypeCastDelegates_LOCK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StronglyTypedTypeCastDelegates_LOCK");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_StronglyTypedTypeCastDelegates_LOCK(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("StronglyTypedTypeCastDelegates_LOCK");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.DoubleLookupDictionary`3<System.Type,System.Type,System.Func`2<System.Object,System.Object>> */
				template <typename T = void* /*GENERICTYPE*/> static T WeaklyTypedTypeCastDelegates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WeaklyTypedTypeCastDelegates");
					return __bnm__field__();
				}
				/* @param value Orig Type: Sirenix.Serialization.Utilities.DoubleLookupDictionary`3<System.Type,System.Type,System.Func`2<System.Object,System.Object>> */
				static void set_WeaklyTypedTypeCastDelegates(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WeaklyTypedTypeCastDelegates");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Sirenix.Serialization.Utilities.DoubleLookupDictionary`3<System.Type,System.Type,System.Delegate> */
				template <typename T = void* /*GENERICTYPE*/> static T StronglyTypedTypeCastDelegates() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StronglyTypedTypeCastDelegates");
					return __bnm__field__();
				}
				/* @param value Orig Type: Sirenix.Serialization.Utilities.DoubleLookupDictionary`3<System.Type,System.Type,System.Delegate> */
				static void set_StronglyTypedTypeCastDelegates(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("StronglyTypedTypeCastDelegates");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Type[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T TwoLengthTypeArray_Cached() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TwoLengthTypeArray_Cached");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type[] */
				static void set_TwoLengthTypeArray_Cached(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("TwoLengthTypeArray_Cached");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Stack`1<System.Type> */
				template <typename T = void* /*GENERICTYPE*/> static T GenericArgumentsContainsTypes_ArgsToCheckCached() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GenericArgumentsContainsTypes_ArgsToCheckCached");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Stack`1<System.Type> */
				static void set_GenericArgumentsContainsTypes_ArgsToCheckCached(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("GenericArgumentsContainsTypes_ArgsToCheckCached");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T ReservedCSharpKeywords() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReservedCSharpKeywords");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.String> */
				static void set_ReservedCSharpKeywords(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ReservedCSharpKeywords");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T TypeNameAlternatives() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TypeNameAlternatives");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
				static void set_TypeNameAlternatives(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TypeNameAlternatives");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T CachedNiceNames_LOCK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CachedNiceNames_LOCK");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_CachedNiceNames_LOCK(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CachedNiceNames_LOCK");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.String> */
				template <typename T = void* /*GENERICTYPE*/> static T CachedNiceNames() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CachedNiceNames");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.String> */
				static void set_CachedNiceNames(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CachedNiceNames");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> static T VoidPointerType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VoidPointerType");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Type */
				static void set_VoidPointerType(BNM::MonoType* value) {
					static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("VoidPointerType");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.HashSet`1<System.Type>> */
				template <typename T = void* /*GENERICTYPE*/> static T PrimitiveImplicitCasts() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimitiveImplicitCasts");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Collections.Generic.HashSet`1<System.Type>> */
				static void set_PrimitiveImplicitCasts(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PrimitiveImplicitCasts");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Type> */
				template <typename T = void* /*GENERICTYPE*/> static T ExplicitCastIntegrals() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExplicitCastIntegrals");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Type> */
				static void set_ExplicitCastIntegrals(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ExplicitCastIntegrals");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetCachedNiceName(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedNiceName", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T CreateNiceName(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNiceName", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T HasCastDefined(BNM::MonoType* from, BNM::MonoType* to, bool requireImplicitCast) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasCastDefined", 3);
					return __bnm__method__(from, to, requireImplicitCast);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsValidIdentifier(BNM::Structures::Mono::String* identifier) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidIdentifier", 1);
					return __bnm__method__(identifier);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsValidIdentifierStartCharacter(char c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidIdentifierStartCharacter", 1);
					return __bnm__method__(c);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsValidIdentifierPartCharacter(char c) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidIdentifierPartCharacter", 1);
					return __bnm__method__(c);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsCastableTo(BNM::MonoType* from, BNM::MonoType* to, bool requireImplicitCast) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCastableTo", 3);
					return __bnm__method__(from, to, requireImplicitCast);
				}
				/* @brief Orig Type: System.Func`2<System.Object,System.Object> */
				template <typename T = void* /*GENERICTYPE*/> static T GetCastMethodDelegate(BNM::MonoType* from, BNM::MonoType* to, bool requireImplicitCast) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCastMethodDelegate", 3);
					return __bnm__method__(from, to, requireImplicitCast);
				}
				/* @brief Orig Type: System.Func`2<TFrom,TTo> */
				template <typename T = void* /*GENERICTYPE*/> static T GetCastMethodDelegate_1(bool requireImplicitCast) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCastMethodDelegate", 1);
					return __bnm__method__(requireImplicitCast);
				}
				/* @brief Orig Type: System.Reflection.MethodInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCastMethod(BNM::MonoType* from, BNM::MonoType* to, bool requireImplicitCast) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCastMethod", 3);
					return __bnm__method__(from, to, requireImplicitCast);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T FloatEqualityComparer(float a, float b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FloatEqualityComparer", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T DoubleEqualityComparer(double a, double b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoubleEqualityComparer", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T QuaternionEqualityComparer(BNM::Structures::Unity::Quaternion a, BNM::Structures::Unity::Quaternion b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuaternionEqualityComparer", 2);
					return __bnm__method__(a, b);
				}
				/* @brief Orig Type: System.Func`3<T,T,System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> static T GetEqualityComparerDelegate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEqualityComparerDelegate", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T GetAttribute(BNM::MonoType* type, bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttribute", 2);
					return __bnm__method__(type, inherit);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ImplementsOrInherits(BNM::MonoType* type, BNM::MonoType* to) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImplementsOrInherits", 2);
					return __bnm__method__(type, to);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ImplementsOpenGenericType(BNM::MonoType* candidateType, BNM::MonoType* openGenericType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImplementsOpenGenericType", 2);
					return __bnm__method__(candidateType, openGenericType);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ImplementsOpenGenericInterface(BNM::MonoType* candidateType, BNM::MonoType* openGenericInterfaceType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImplementsOpenGenericInterface", 2);
					return __bnm__method__(candidateType, openGenericInterfaceType);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T ImplementsOpenGenericClass(BNM::MonoType* candidateType, BNM::MonoType* openGenericType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ImplementsOpenGenericClass", 2);
					return __bnm__method__(candidateType, openGenericType);
				}
				/* @brief Orig Type: System.Type[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetArgumentsOfInheritedOpenGenericType(BNM::MonoType* candidateType, BNM::MonoType* openGenericType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArgumentsOfInheritedOpenGenericType", 2);
					return __bnm__method__(candidateType, openGenericType);
				}
				/* @brief Orig Type: System.Type[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetArgumentsOfInheritedOpenGenericClass(BNM::MonoType* candidateType, BNM::MonoType* openGenericType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArgumentsOfInheritedOpenGenericClass", 2);
					return __bnm__method__(candidateType, openGenericType);
				}
				/* @brief Orig Type: System.Type[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetArgumentsOfInheritedOpenGenericInterface(BNM::MonoType* candidateType, BNM::MonoType* openGenericInterfaceType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetArgumentsOfInheritedOpenGenericInterface", 2);
					return __bnm__method__(candidateType, openGenericInterfaceType);
				}
				/* @brief Orig Type: System.Reflection.MethodInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetOperatorMethod(BNM::MonoType* type, int op, BNM::MonoType* leftOperand, BNM::MonoType* rightOperand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOperatorMethod", 4);
					return __bnm__method__(type, op, leftOperand, rightOperand);
				}
				/* @brief Orig Type: System.Reflection.MethodInfo */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetOperatorMethod_1(BNM::MonoType* type, int op) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOperatorMethod", 2);
					return __bnm__method__(type, op);
				}
				/* @brief Orig Type: System.Reflection.MethodInfo[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetOperatorMethods(BNM::MonoType* type, int op) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOperatorMethods", 2);
					return __bnm__method__(type, op);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Reflection.MemberInfo> */
				template <typename T = void* /*GENERICTYPE*/> static T GetAllMembers(BNM::MonoType* type, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllMembers", 2);
					return __bnm__method__(type, flags);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Reflection.MemberInfo> */
				template <typename T = void* /*GENERICTYPE*/> static T GetAllMembers_1(BNM::MonoType* type, BNM::Structures::Mono::String* name, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllMembers", 3);
					return __bnm__method__(type, name, flags);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T GetAllMembers_2(BNM::MonoType* type, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllMembers", 2);
					return __bnm__method__(type, flags);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> static T GetGenericBaseType(BNM::MonoType* type, BNM::MonoType* baseType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericBaseType", 2);
					return __bnm__method__(type, baseType);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> static T GetGenericBaseType_1(BNM::MonoType* type, BNM::MonoType* baseType, BNM::IL2CPP::Il2CppObject** depthCount) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericBaseType", 3);
					return __bnm__method__(type, baseType, depthCount);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Type> */
				template <typename T = void* /*GENERICTYPE*/> static T GetBaseTypes(BNM::MonoType* type, bool includeSelf) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseTypes", 2);
					return __bnm__method__(type, includeSelf);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<System.Type> */
				template <typename T = void* /*GENERICTYPE*/> static T GetBaseClasses(BNM::MonoType* type, bool includeSelf) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseClasses", 2);
					return __bnm__method__(type, includeSelf);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T TypeNameGauntlet(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TypeNameGauntlet", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetNiceName(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNiceName", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetNiceFullName(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNiceFullName", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetCompilableNiceName(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCompilableNiceName", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetCompilableNiceFullName(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCompilableNiceFullName", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T GetCustomAttribute(BNM::MonoType* type, bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttribute", 2);
					return __bnm__method__(type, inherit);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> static T GetCustomAttribute_1(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttribute", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributes(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<T> */
				template <typename T = void* /*GENERICTYPE*/> static T GetCustomAttributes_1(BNM::MonoType* type, bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributes", 2);
					return __bnm__method__(type, inherit);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsDefined(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsDefined_1(BNM::MonoType* type, bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDefined", 2);
					return __bnm__method__(type, inherit);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T InheritsFrom(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InheritsFrom", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T InheritsFrom_1(BNM::MonoType* type, BNM::MonoType* baseType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InheritsFrom", 2);
					return __bnm__method__(type, baseType);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetInheritanceDistance(BNM::MonoType* type, BNM::MonoType* baseType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInheritanceDistance", 2);
					return __bnm__method__(type, baseType);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T HasParamaters(BNM::IL2CPP::Il2CppObject* methodInfo, void* /*GENERICTYPE*/ paramTypes, bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasParamaters", 3);
					return __bnm__method__(methodInfo, paramTypes, inherit);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> static T GetReturnType(BNM::IL2CPP::Il2CppObject* memberInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetReturnType", 1);
					return __bnm__method__(memberInfo);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetMemberValue(BNM::IL2CPP::Il2CppObject* member, BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMemberValue", 2);
					return __bnm__method__(member, obj);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetMemberValue(BNM::IL2CPP::Il2CppObject* member, BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMemberValue", 3);
					return __bnm__method__(member, obj, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryInferGenericParameters(BNM::MonoType* genericTypeDefinition, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** inferredParams, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* knownParameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryInferGenericParameters", 3);
					return __bnm__method__(genericTypeDefinition, inferredParams, knownParameters);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T AreGenericConstraintsSatisfiedBy(BNM::MonoType* genericType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreGenericConstraintsSatisfiedBy", 2);
					return __bnm__method__(genericType, parameters);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T AreGenericConstraintsSatisfiedBy_1(BNM::IL2CPP::Il2CppObject* genericMethod, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreGenericConstraintsSatisfiedBy", 2);
					return __bnm__method__(genericMethod, parameters);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T AreGenericConstraintsSatisfiedBy_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* definitions, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreGenericConstraintsSatisfiedBy", 2);
					return __bnm__method__(definitions, parameters);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GenericParameterIsFulfilledBy(BNM::MonoType* genericParameterDefinition, BNM::MonoType* parameterType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenericParameterIsFulfilledBy", 2);
					return __bnm__method__(genericParameterDefinition, parameterType);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GenericParameterIsFulfilledBy_1(BNM::MonoType* genericParameterDefinition, BNM::MonoType* parameterType, void* /*GENERICTYPE*/ resolvedMap, void* /*GENERICTYPE*/ processedParams) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenericParameterIsFulfilledBy", 4);
					return __bnm__method__(genericParameterDefinition, parameterType, resolvedMap, processedParams);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetGenericConstraintsString(BNM::MonoType* type, bool useFullTypeNames) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericConstraintsString", 2);
					return __bnm__method__(type, useFullTypeNames);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetGenericParameterConstraintsString(BNM::MonoType* type, bool useFullTypeNames) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGenericParameterConstraintsString", 2);
					return __bnm__method__(type, useFullTypeNames);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GenericArgumentsContainsTypes(BNM::MonoType* type, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenericArgumentsContainsTypes", 2);
					return __bnm__method__(type, types);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsFullyConstructedGenericType(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFullyConstructedGenericType", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsNullableType(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNullableType", 1);
					return __bnm__method__(type);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> static T GetEnumBitmask(BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* enumType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumBitmask", 2);
					return __bnm__method__($value, enumType);
				}
				/* @brief Orig Type: System.Type[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SafeGetTypes(BNM::IL2CPP::Il2CppObject* assembly) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeGetTypes", 1);
					return __bnm__method__(assembly);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SafeIsDefined(BNM::IL2CPP::Il2CppObject* assembly, BNM::MonoType* attribute, bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeIsDefined", 3);
					return __bnm__method__(assembly, attribute, inherit);
				}
				/* @brief Orig Type: System.Object[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SafeGetCustomAttributes(BNM::IL2CPP::Il2CppObject* assembly, BNM::MonoType* type, bool inherit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SafeGetCustomAttributes", 3);
					return __bnm__method__(assembly, type, inherit);
				}
				
			};
		}
	}
}
