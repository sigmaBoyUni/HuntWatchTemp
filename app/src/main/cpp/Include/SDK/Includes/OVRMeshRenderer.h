#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRMeshRenderer : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRMeshRenderer", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRMeshRenderer/IOVRMeshRendererDataProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _dataProvider() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataProvider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRMeshRenderer/IOVRMeshRendererDataProvider */
		void set__dataProvider(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_dataProvider");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRMesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _ovrMesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ovrMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRMesh */
		void set__ovrMesh(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ovrMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSkeleton */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _ovrSkeleton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ovrSkeleton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSkeleton */
		void set__ovrSkeleton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ovrSkeleton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRMeshRenderer/ConfidenceBehavior */
		template <typename T = int> T _confidenceBehavior() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_confidenceBehavior");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRMeshRenderer/ConfidenceBehavior */
		void set__confidenceBehavior(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_confidenceBehavior");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRMeshRenderer/SystemGestureBehavior */
		template <typename T = int> T _systemGestureBehavior() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_systemGestureBehavior");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRMeshRenderer/SystemGestureBehavior */
		void set__systemGestureBehavior(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_systemGestureBehavior");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _systemGestureMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_systemGestureMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set__systemGestureMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_systemGestureMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _originalMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_originalMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set__originalMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_originalMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _skinnedMeshRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_skinnedMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
		void set__skinnedMeshRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_skinnedMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsInitialized$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsInitialized$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsInitialized$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsInitialized$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsDataValid$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsDataValid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsDataValid$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsDataValid$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $IsDataHighConfidence$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsDataHighConfidence$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$IsDataHighConfidence$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsDataHighConfidence$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $ShouldUseSystemGestureMaterial$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ShouldUseSystemGestureMaterial$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$ShouldUseSystemGestureMaterial$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$ShouldUseSystemGestureMaterial$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsInitialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInitialized", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsInitialized(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsInitialized", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsDataValid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDataValid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsDataValid(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsDataValid", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsDataHighConfidence() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsDataHighConfidence", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_IsDataHighConfidence(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsDataHighConfidence", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_ShouldUseSystemGestureMaterial() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldUseSystemGestureMaterial", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ShouldUseSystemGestureMaterial(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ShouldUseSystemGestureMaterial", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ShouldInitialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldInitialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
