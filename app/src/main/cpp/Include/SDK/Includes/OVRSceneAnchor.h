#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRSceneAnchor : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSceneAnchor", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRSpace */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $Space$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Space$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSpace */
		void set_$Space$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Space$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $Uuid$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Uuid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		void set_$Uuid$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Uuid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRAnchor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $Anchor$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Anchor$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRAnchor */
		void set_$Anchor$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Anchor$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsTracked$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsTracked$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsTracked$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsTracked$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> static T RotateY180() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RotateY180");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Quaternion */
		static void set_RotateY180(BNM::Structures::Unity::Quaternion value) {
			static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("RotateY180");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Nullable`1<OVRPlugin/Posef> */
		template <typename T = void* /*GENERICTYPE*/> T _pose() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Nullable`1<OVRPlugin/Posef> */
		void set__pose(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_pose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _isLocatable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isLocatable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__isLocatable(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isLocatable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRPlugin/SpaceComponentType> */
		template <typename T = void* /*GENERICTYPE*/> T _supportedComponents() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_supportedComponents");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRPlugin/SpaceComponentType> */
		void set__supportedComponents(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_supportedComponents");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<OVRSpace,System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> static T AnchorReferenceCountDictionary() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AnchorReferenceCountDictionary");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<OVRSpace,System.Int32> */
		static void set_AnchorReferenceCountDictionary(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("AnchorReferenceCountDictionary");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Guid,OVRSceneAnchor> */
		template <typename T = void* /*GENERICTYPE*/> static T SceneAnchors() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SceneAnchors");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Guid,OVRSceneAnchor> */
		static void set_SceneAnchors(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SceneAnchors");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRSceneAnchor> */
		template <typename T = void* /*GENERICTYPE*/> static T SceneAnchorsList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SceneAnchorsList");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRSceneAnchor> */
		static void set_SceneAnchorsList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SceneAnchorsList");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRSpace */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Space() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Space", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Space(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Space", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Uuid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Uuid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Uuid(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Uuid", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRAnchor */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Anchor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Anchor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Anchor(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Anchor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsTracked() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsTracked", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsTracked(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsTracked", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsComponentSupported(int spaceComponentType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsComponentSupported", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](spaceComponentType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsComponentEnabled(int spaceComponentType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsComponentEnabled", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](spaceComponentType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SyncComponent(int spaceComponentType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncComponent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](spaceComponentType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearPoseCache() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearPoseCache", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize(BNM::IL2CPP::Il2CppObject* anchor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](anchor);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeFrom(GlobalNamespace::OVRSceneAnchor* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeFrom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetSceneAnchors(void* /*GENERICTYPE*/ anchors) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSceneAnchors", 1);
			return __bnm__method__(anchors);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TryUpdateTransform(bool useCache) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryUpdateTransform", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](useCache);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
