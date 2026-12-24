#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AttributeHelperEngine : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AttributeHelperEngine", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.DisallowMultipleComponent[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _disallowMultipleComponentArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disallowMultipleComponentArray");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.DisallowMultipleComponent[] */
		static void set__disallowMultipleComponentArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_disallowMultipleComponentArray");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.ExecuteInEditMode[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _executeInEditModeArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_executeInEditModeArray");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.ExecuteInEditMode[] */
		static void set__executeInEditModeArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_executeInEditModeArray");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RequireComponent[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _requireComponentArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requireComponentArray");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RequireComponent[] */
		static void set__requireComponentArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_requireComponentArray");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> static T GetParentTypeDisallowingMultipleInclusion(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParentTypeDisallowingMultipleInclusion", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Type[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetRequiredComponents(BNM::MonoType* klass) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequiredComponents", 1);
			return __bnm__method__(klass);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetExecuteMode(BNM::MonoType* klass) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExecuteMode", 1);
			return __bnm__method__(klass);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CheckIsEditorScript(BNM::MonoType* klass) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIsEditorScript", 1);
			return __bnm__method__(klass);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetDefaultExecutionOrderFor(BNM::MonoType* klass) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDefaultExecutionOrderFor", 1);
			return __bnm__method__(klass);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T GetCustomAttributeOfType(BNM::MonoType* klass) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCustomAttributeOfType", 1);
			return __bnm__method__(klass);
		}
		
	};
}
