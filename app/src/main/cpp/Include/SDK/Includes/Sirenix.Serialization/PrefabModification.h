#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class PrefabModification : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "PrefabModification", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: Sirenix.Serialization.PrefabModificationType */
			template <typename T = int> T ModificationType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ModificationType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.PrefabModificationType */
			void set_ModificationType(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ModificationType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Path() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Path");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_Path(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Path");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T ReferencePaths() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ReferencePaths");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_ReferencePaths(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ReferencePaths");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ModifiedValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ModifiedValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_ModifiedValue(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ModifiedValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T NewLength() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NewLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_NewLength(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NewLength");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DictionaryKeysAdded() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DictionaryKeysAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object[] */
			void set_DictionaryKeysAdded(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("DictionaryKeysAdded");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DictionaryKeysRemoved() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DictionaryKeysRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object[] */
			void set_DictionaryKeysRemoved(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("DictionaryKeysRemoved");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Apply(BNM::UnityEngine::Object* unityObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unityObject);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyValue(BNM::UnityEngine::Object* unityObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unityObject);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyListLength(BNM::UnityEngine::Object* unityObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyListLength", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unityObject);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyDictionaryModifications(BNM::UnityEngine::Object* unityObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyDictionaryModifications", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unityObject);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReplaceAllReferencesInGraph(BNM::IL2CPP::Il2CppObject* graph, BNM::IL2CPP::Il2CppObject* oldReference, BNM::IL2CPP::Il2CppObject* newReference, void* /*GENERICTYPE*/ processedReferences) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReplaceAllReferencesInGraph", 4);
				return __bnm__method__(graph, oldReference, newReference, processedReferences);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetInstanceFromPath(BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInstanceFromPath", 2);
				return __bnm__method__(path, instance);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetInstanceOfStep(BNM::Structures::Mono::String* step, BNM::IL2CPP::Il2CppObject* instance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInstanceOfStep", 2);
				return __bnm__method__(step, instance);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetInstanceToPath(BNM::Structures::Mono::String* path, BNM::IL2CPP::Il2CppObject* instance, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInstanceToPath", 3);
				return __bnm__method__(path, instance, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetInstanceToPath_1(BNM::Structures::Mono::String* path, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* steps, int index, BNM::IL2CPP::Il2CppObject* instance, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject** setParentInstance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInstanceToPath", 6);
				return __bnm__method__(path, steps, index, instance, $value, setParentInstance);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TrySetInstanceOfStep(BNM::Structures::Mono::String* step, BNM::IL2CPP::Il2CppObject* instance, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject** setParentInstance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySetInstanceOfStep", 4);
				return __bnm__method__(step, instance, $value, setParentInstance);
			}
			
		};
	}
}
