#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRScreenFade : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRScreenFade", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRScreenFade */
		template <typename T = GlobalNamespace::OVRScreenFade*> static T $instance$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$instance$");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRScreenFade */
		static void set_$instance$(GlobalNamespace::OVRScreenFade* value) {
			static BNM::Field<GlobalNamespace::OVRScreenFade*> __bnm__field__ = StaticClass().GetField("$instance$");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T fadeTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fadeTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_fadeTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("fadeTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T fadeColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fadeColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_fadeColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("fadeColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T fadeOnStart() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fadeOnStart");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_fadeOnStart(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("fadeOnStart");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T renderQueue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("renderQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_renderQueue(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("renderQueue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T explicitFadeAlpha() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("explicitFadeAlpha");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_explicitFadeAlpha(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("explicitFadeAlpha");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T animatedFadeAlpha() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("animatedFadeAlpha");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_animatedFadeAlpha(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("animatedFadeAlpha");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T uiFadeAlpha() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uiFadeAlpha");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_uiFadeAlpha(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("uiFadeAlpha");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T fadeRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fadeRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshRenderer */
		void set_fadeRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("fadeRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshFilter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T fadeMesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fadeMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshFilter */
		void set_fadeMesh(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("fadeMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T fadeMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fadeMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set_fadeMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("fadeMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isFading() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isFading");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isFading(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isFading");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRScreenFade */
		template <typename T = GlobalNamespace::OVRScreenFade*> static T get_instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_instance(GlobalNamespace::OVRScreenFade* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_instance", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_currentAlpha() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentAlpha", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FadeIn() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeIn", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FadeOut() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FadeOut", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnLevelFinishedLoading(int level) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLevelFinishedLoading", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetUIFade(float level) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetUIFade", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetExplicitFade(float level) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetExplicitFade", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](level);
		}
		/* @brief Orig Type: System.Collections.IEnumerator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Fade(float startAlpha, float endAlpha) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Fade", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](startAlpha, endAlpha);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetMaterialAlpha() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMaterialAlpha", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
