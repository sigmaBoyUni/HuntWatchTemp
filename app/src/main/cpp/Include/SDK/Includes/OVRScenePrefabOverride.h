#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRScenePrefabOverride : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRScenePrefabOverride", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRSceneAnchor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Prefab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Prefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSceneAnchor */
		void set_Prefab(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Prefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ClassificationLabel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ClassificationLabel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_ClassificationLabel(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ClassificationLabel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _editorClassificationIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_editorClassificationIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__editorClassificationIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_editorClassificationIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T UnityEngine_ISerializationCallbackReceiver_OnAfterDeserializeg__IndexOf$4_0(BNM::Structures::Mono::String* label, void* /*GENERICTYPE*/ collection) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize>g__IndexOf|4_0", 2);
			return __bnm__method__(label, collection);
		}
		
	};
}
