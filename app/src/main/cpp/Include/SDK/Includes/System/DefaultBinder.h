#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class DefaultBinder : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "DefaultBinder", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.DefaultBinder/Primitives[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _primitiveConversions() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_primitiveConversions");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.DefaultBinder/Primitives[] */
		static void set__primitiveConversions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_primitiveConversions");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Reflection.MethodBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BindToMethod(int bindingAttr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* match, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers, BNM::IL2CPP::Il2CppObject* cultureInfo, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* names, BNM::IL2CPP::Il2CppObject** state) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindToMethod", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, match, args, modifiers, cultureInfo, names, state);
		}
		/* @brief Orig Type: System.Reflection.FieldInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BindToField(int bindingAttr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* match, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* cultureInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindToField", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, match, $value, cultureInfo);
		}
		/* @brief Orig Type: System.Reflection.PropertyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T SelectProperty(int bindingAttr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* match, BNM::MonoType* returnType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indexes, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectProperty", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, match, returnType, indexes, modifiers);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ChangeType(BNM::IL2CPP::Il2CppObject* $value, BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* cultureInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeType", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, type, cultureInfo);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ReorderArgumentArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args, BNM::IL2CPP::Il2CppObject* state) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReorderArgumentArray", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args, state);
		}
		/* @brief Orig Type: System.Reflection.MethodBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ExactBinding(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* match, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExactBinding", 3);
			return __bnm__method__(match, types, modifiers);
		}
		/* @brief Orig Type: System.Reflection.PropertyInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ExactPropertyBinding(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* match, BNM::MonoType* returnType, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExactPropertyBinding", 4);
			return __bnm__method__(match, returnType, types, modifiers);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindMostSpecific(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* p1, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* paramOrder1, BNM::MonoType* paramArrayType1, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* p2, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* paramOrder2, BNM::MonoType* paramArrayType2, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMostSpecific", 8);
			return __bnm__method__(p1, paramOrder1, paramArrayType1, p2, paramOrder2, paramArrayType2, types, args);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindMostSpecificType(BNM::MonoType* c1, BNM::MonoType* c2, BNM::MonoType* t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMostSpecificType", 3);
			return __bnm__method__(c1, c2, t);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindMostSpecificMethod(BNM::IL2CPP::Il2CppObject* m1, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* paramOrder1, BNM::MonoType* paramArrayType1, BNM::IL2CPP::Il2CppObject* m2, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* paramOrder2, BNM::MonoType* paramArrayType2, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* args) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMostSpecificMethod", 8);
			return __bnm__method__(m1, paramOrder1, paramArrayType1, m2, paramOrder2, paramArrayType2, types, args);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindMostSpecificField(BNM::IL2CPP::Il2CppObject* cur1, BNM::IL2CPP::Il2CppObject* cur2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMostSpecificField", 2);
			return __bnm__method__(cur1, cur2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T FindMostSpecificProperty(BNM::IL2CPP::Il2CppObject* cur1, BNM::IL2CPP::Il2CppObject* cur2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMostSpecificProperty", 2);
			return __bnm__method__(cur1, cur2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CompareMethodSigAndName(BNM::IL2CPP::Il2CppObject* m1, BNM::IL2CPP::Il2CppObject* m2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareMethodSigAndName", 2);
			return __bnm__method__(m1, m2);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetHierarchyDepth(BNM::MonoType* t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHierarchyDepth", 1);
			return __bnm__method__(t);
		}
		/* @brief Orig Type: System.Reflection.MethodBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindMostDerivedNewSlotMeth(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* match, int cMatches) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMostDerivedNewSlotMeth", 2);
			return __bnm__method__(match, cMatches);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ReorderParams(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* paramOrder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vars) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReorderParams", 2);
			return __bnm__method__(paramOrder, vars);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CreateParamOrder(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* paramOrder, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* pars, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* names) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateParamOrder", 3);
			return __bnm__method__(paramOrder, pars, names);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CanConvertPrimitive(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanConvertPrimitive", 2);
			return __bnm__method__(source, target);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CanConvertPrimitiveObjectToType(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanConvertPrimitiveObjectToType", 2);
			return __bnm__method__(source, type);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CompareMethodSig(BNM::IL2CPP::Il2CppObject* m1, BNM::IL2CPP::Il2CppObject* m2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareMethodSig", 2);
			return __bnm__method__(m1, m2);
		}
		/* @brief Orig Type: System.Reflection.MethodBase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T SelectMethod(int bindingAttr, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* match, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* types, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* modifiers) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectMethod", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingAttr, match, types, modifiers);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CanChangePrimitive(BNM::MonoType* source, BNM::MonoType* target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanChangePrimitive", 2);
			return __bnm__method__(source, target);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CanPrimitiveWiden(BNM::MonoType* source, BNM::MonoType* target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanPrimitiveWiden", 2);
			return __bnm__method__(source, target);
		}
		
	};
}
