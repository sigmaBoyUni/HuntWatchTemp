#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRSceneLoader : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRSceneLoader", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T externalStoragePath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("externalStoragePath");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_externalStoragePath(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("externalStoragePath");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T sceneLoadDataName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sceneLoadDataName");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_sceneLoadDataName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("sceneLoadDataName");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T resourceBundleName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resourceBundleName");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_resourceBundleName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("resourceBundleName");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T sceneCheckIntervalSeconds() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sceneCheckIntervalSeconds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_sceneCheckIntervalSeconds(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("sceneCheckIntervalSeconds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T logCloseTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logCloseTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_logCloseTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("logCloseTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Canvas */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mainCanvas() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mainCanvas");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Canvas */
		void set_mainCanvas(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mainCanvas");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T logTextBox() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logTextBox");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Text */
		void set_logTextBox(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("logTextBox");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.AsyncOperation */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T loadSceneOperation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("loadSceneOperation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AsyncOperation */
		void set_loadSceneOperation(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("loadSceneOperation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T formattedLogText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("formattedLogText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_formattedLogText(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("formattedLogText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T closeLogTimer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("closeLogTimer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_closeLogTimer(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("closeLogTimer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T closeLogDialogue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("closeLogDialogue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_closeLogDialogue(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("closeLogDialogue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T canvasPosUpdated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canvasPosUpdated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_canvasPosUpdated(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("canvasPosUpdated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T scenePath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scenePath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_scenePath(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("scenePath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T sceneLoadDataPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sceneLoadDataPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_sceneLoadDataPath(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("sceneLoadDataPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.AssetBundle> */
		template <typename T = void* /*GENERICTYPE*/> T loadedAssetBundles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("loadedAssetBundles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.AssetBundle> */
		void set_loadedAssetBundles(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("loadedAssetBundles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRSceneLoader/SceneInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T currentSceneInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentSceneInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRSceneLoader/SceneInfo */
		void set_currentSceneInfo(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentSceneInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LoadScene(BNM::IL2CPP::Il2CppObject* sceneInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadScene", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sceneInfo);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LoadSceneOperation_completed(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadSceneOperation_completed", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateCanvasPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCanvasPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRSceneLoader/SceneInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSceneInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSceneInfo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DelayCanvasPosUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DelayCanvasPosUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T onCheckSceneCoroutine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onCheckSceneCoroutine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroyAllGameObjects() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyAllGameObjects", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
