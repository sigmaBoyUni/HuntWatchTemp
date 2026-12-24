#pragma once
#include <BNMIncludes.hpp>

namespace OVRTouchSample {
	class Hand : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OVRTouchSample", "Hand", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ANIM_LAYER_NAME_POINT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ANIM_LAYER_NAME_POINT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_ANIM_LAYER_NAME_POINT(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ANIM_LAYER_NAME_POINT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ANIM_LAYER_NAME_THUMB() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ANIM_LAYER_NAME_THUMB");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_ANIM_LAYER_NAME_THUMB(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ANIM_LAYER_NAME_THUMB");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ANIM_PARAM_NAME_FLEX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ANIM_PARAM_NAME_FLEX");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_ANIM_PARAM_NAME_FLEX(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ANIM_PARAM_NAME_FLEX");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ANIM_PARAM_NAME_POSE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ANIM_PARAM_NAME_POSE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_ANIM_PARAM_NAME_POSE(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ANIM_PARAM_NAME_POSE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T THRESH_COLLISION_FLEX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("THRESH_COLLISION_FLEX");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_THRESH_COLLISION_FLEX(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("THRESH_COLLISION_FLEX");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T INPUT_RATE_CHANGE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INPUT_RATE_CHANGE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_INPUT_RATE_CHANGE(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("INPUT_RATE_CHANGE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T COLLIDER_SCALE_MIN() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("COLLIDER_SCALE_MIN");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_COLLIDER_SCALE_MIN(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("COLLIDER_SCALE_MIN");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T COLLIDER_SCALE_MAX() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("COLLIDER_SCALE_MAX");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_COLLIDER_SCALE_MAX(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("COLLIDER_SCALE_MAX");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T COLLIDER_SCALE_PER_SECOND() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("COLLIDER_SCALE_PER_SECOND");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_COLLIDER_SCALE_PER_SECOND(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("COLLIDER_SCALE_PER_SECOND");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T TRIGGER_DEBOUNCE_TIME() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TRIGGER_DEBOUNCE_TIME");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_TRIGGER_DEBOUNCE_TIME(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("TRIGGER_DEBOUNCE_TIME");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T THUMB_DEBOUNCE_TIME() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("THUMB_DEBOUNCE_TIME");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_THUMB_DEBOUNCE_TIME(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("THUMB_DEBOUNCE_TIME");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/Controller */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_controller() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_controller");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/Controller */
		void set_m_controller(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_controller");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Animator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_animator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_animator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Animator */
		void set_m_animator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_animator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRTouchSample.HandPose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_defaultGrabPose() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_defaultGrabPose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRTouchSample.HandPose */
		void set_m_defaultGrabPose(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_defaultGrabPose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_colliders() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_colliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider[] */
		void set_m_colliders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_colliders");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_collisionEnabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_collisionEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_collisionEnabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_collisionEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRGrabber */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_grabber() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_grabber");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRGrabber */
		void set_m_grabber(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_grabber");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Renderer> */
		template <typename T = void* /*GENERICTYPE*/> T m_showAfterInputFocusAcquired() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_showAfterInputFocusAcquired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Renderer> */
		void set_m_showAfterInputFocusAcquired(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_showAfterInputFocusAcquired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_animLayerIndexThumb() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_animLayerIndexThumb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_animLayerIndexThumb(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_animLayerIndexThumb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_animLayerIndexPoint() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_animLayerIndexPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_animLayerIndexPoint(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_animLayerIndexPoint");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_animParamIndexFlex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_animParamIndexFlex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_animParamIndexFlex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_animParamIndexFlex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_animParamIndexPose() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_animParamIndexPose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_animParamIndexPose(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_animParamIndexPose");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isPointing() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isPointing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isPointing(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isPointing");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_isGivingThumbsUp() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_isGivingThumbsUp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_isGivingThumbsUp(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_isGivingThumbsUp");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_pointBlend() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_pointBlend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_pointBlend(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_pointBlend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_thumbsUpBlend() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_thumbsUpBlend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_thumbsUpBlend(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_thumbsUpBlend");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_restoreOnInputAcquired() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_restoreOnInputAcquired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_restoreOnInputAcquired(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_restoreOnInputAcquired");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_collisionScaleCurrent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_collisionScaleCurrent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_collisionScaleCurrent(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_collisionScaleCurrent");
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
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateCapTouchStates() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCapTouchStates", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnInputFocusLost() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInputFocusLost", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnInputFocusAcquired() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInputFocusAcquired", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T InputValueRateChange(bool isDown, float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InputValueRateChange", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isDown, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateAnimStates() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAnimStates", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CollisionEnable(bool enabled) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollisionEnable", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enabled);
		}
		
	};
}
