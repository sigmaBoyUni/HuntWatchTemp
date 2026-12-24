#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRGazePointer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRGazePointer", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T gazeIcon() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gazeIcon");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_gazeIcon(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("gazeIcon");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T hideByDefault() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hideByDefault");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_hideByDefault(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hideByDefault");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T showTimeoutPeriod() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("showTimeoutPeriod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_showTimeoutPeriod(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("showTimeoutPeriod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T hideTimeoutPeriod() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hideTimeoutPeriod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_hideTimeoutPeriod(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("hideTimeoutPeriod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T dimOnHideRequest() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dimOnHideRequest");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_dimOnHideRequest(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("dimOnHideRequest");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T depthScaleMultiplier() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("depthScaleMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_depthScaleMultiplier(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("depthScaleMultiplier");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T matchNormalOnPhysicsColliders() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("matchNormalOnPhysicsColliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_matchNormalOnPhysicsColliders(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("matchNormalOnPhysicsColliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rayTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rayTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_rayTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rayTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $hidden$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$hidden$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$hidden$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$hidden$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T $currentScale$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$currentScale$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_$currentScale$(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$currentScale$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T depth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("depth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_depth(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("depth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T hideUntilTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hideUntilTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_hideUntilTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("hideUntilTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T positionSetsThisFrame() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("positionSetsThisFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_positionSetsThisFrame(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("positionSetsThisFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lastShowRequestTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastShowRequestTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lastShowRequestTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lastShowRequestTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T lastHideRequestTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastHideRequestTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_lastHideRequestTime(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("lastHideRequestTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRProgressIndicator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T progressIndicator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("progressIndicator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRProgressIndicator */
		void set_progressIndicator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("progressIndicator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRGazePointer */
		template <typename T = GlobalNamespace::OVRGazePointer*> static T _instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRGazePointer */
		static void set__instance(GlobalNamespace::OVRGazePointer* value) {
			static BNM::Field<GlobalNamespace::OVRGazePointer*> __bnm__field__ = StaticClass().GetField("_instance");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_hidden() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hidden", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_hidden(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hidden", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_currentScale() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentScale", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_currentScale(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_currentScale", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRGazePointer */
		template <typename T = GlobalNamespace::OVRGazePointer*> static T get_instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_visibilityStrength() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visibilityStrength", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_SelectionProgress() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SelectionProgress", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_SelectionProgress(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SelectionProgress", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCursorStartDest(BNM::Structures::Unity::Vector3 _, BNM::Structures::Unity::Vector3 pos, BNM::Structures::Unity::Vector3 normal) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCursorStartDest", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](_, pos, normal);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetCursorRay(BNM::IL2CPP::Il2CppObject* ray) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCursorRay", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ray);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RequestHide() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestHide", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RequestShow() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestShow", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Hide() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hide", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Show() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Show", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
