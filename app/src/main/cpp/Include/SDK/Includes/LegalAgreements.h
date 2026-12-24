#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LegalAgreements : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LegalAgreements", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.UI.ScrollRect */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T scrollView() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scrollView");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.ScrollRect */
		void set_scrollView(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("scrollView");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T scrollSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("scrollSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_scrollSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("scrollSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T holdTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("holdTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_holdTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("holdTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LegalAgreementTextAsset[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T legalAgreementScreens() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("legalAgreementScreens");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LegalAgreementTextAsset[] */
		void set_legalAgreementScreens(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("legalAgreementScreens");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T title() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("title");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Text */
		void set_title(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("title");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T acknowledgementPrompt() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("acknowledgementPrompt");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Text */
		void set_acknowledgementPrompt(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("acknowledgementPrompt");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LegalAgreementBodyText */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T body() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("body");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: LegalAgreementBodyText */
		void set_body(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("body");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Image */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T progressImage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("progressImage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Image */
		void set_progressImage(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("progressImage");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.CanvasGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T canvasGroup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("canvasGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.CanvasGroup */
		void set_canvasGroup(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("canvasGroup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Camera */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T cam() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cam");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Camera */
		void set_cam(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cam");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T testAgreement() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("testAgreement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_testAgreement(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("testAgreement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T testSubmitResult() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("testSubmitResult");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_testSubmitResult(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("testSubmitResult");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T testFaceButtonPress() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("testFaceButtonPress");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_testFaceButtonPress(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("testFaceButtonPress");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T cullingMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cullingMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_cullingMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("cullingMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T UIParent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UIParent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_UIParent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UIParent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.InputDevice */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftHandDevice() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftHandDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.InputDevice */
		void set_leftHandDevice(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftHandDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.XR.InputDevice */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightHandDevice() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightHandDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.XR.InputDevice */
		void set_rightHandDevice(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightHandDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T camBackgroundColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("camBackgroundColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_camBackgroundColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("camBackgroundColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T originalColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("originalColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_originalColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("originalColor");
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
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Threading.Tasks.Task */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T WaitForAcknowledgement() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WaitForAcknowledgement", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Threading.Tasks.Task`1<System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T UpdateText(BNM::IL2CPP::Il2CppObject* asset, BNM::Structures::Mono::String* version) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateText", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](asset, version);
		}
		/* @brief Orig Type: System.Threading.Tasks.Task */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FadeGroup(BNM::IL2CPP::Il2CppObject* canvasGroup, float finalAlpha, float time) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeGroup", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvasGroup, finalAlpha, time);
		}
		/* @brief Orig Type: System.Threading.Tasks.Task */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T FadeBackgroundColor(BNM::Structures::Unity::Color targetColor, float time) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeBackgroundColor", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetColor, time);
		}
		/* @brief Orig Type: System.Threading.Tasks.Task`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T GetTitleDataAsync(BNM::Structures::Mono::String* key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTitleDataAsync", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
		}
		/* @brief Orig Type: System.Threading.Tasks.Task`1<PlayFab.Json.JsonObject> */
		template <typename T = void* /*GENERICTYPE*/> T GetAcceptedAgreements(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* agreements) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAcceptedAgreements", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](agreements);
		}
		/* @brief Orig Type: System.Threading.Tasks.Task */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T SubmitAcceptedAgreements(BNM::IL2CPP::Il2CppObject* agreements) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubmitAcceptedAgreements", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](agreements);
		}
		
	};
}
