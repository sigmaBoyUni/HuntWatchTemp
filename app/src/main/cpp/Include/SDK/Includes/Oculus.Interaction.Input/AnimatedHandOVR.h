#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class AnimatedHandOVR : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "AnimatedHandOVR", BNM::Image("Oculus.Interaction.OVR.dll"));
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
				template <typename T = BNM::Structures::Mono::String*> static T ANIM_PARAM_NAME_PINCH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ANIM_PARAM_NAME_PINCH");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_ANIM_PARAM_NAME_PINCH(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ANIM_PARAM_NAME_PINCH");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T ANIM_PARAM_NAME_INDEX_SLIDE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ANIM_PARAM_NAME_INDEX_SLIDE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_ANIM_PARAM_NAME_INDEX_SLIDE(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ANIM_PARAM_NAME_INDEX_SLIDE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: OVRInput/Controller */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _controller() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_controller");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: OVRInput/Controller */
				void set__controller(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_controller");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Animator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _animator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Animator */
				void set__animator(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_animator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.AnimatedHandOVR/AllowThumbUp */
				template <typename T = int> T _allowThumbUp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_allowThumbUp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.AnimatedHandOVR/AllowThumbUp */
				void set__allowThumbUp(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_allowThumbUp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _animFlexhGain() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animFlexhGain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__animFlexhGain(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_animFlexhGain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _animPinchGain() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animPinchGain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__animPinchGain(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_animPinchGain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _animPointAndThumbsUpGain() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animPointAndThumbsUpGain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__animPointAndThumbsUpGain(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_animPointAndThumbsUpGain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _animLayerIndexThumb() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animLayerIndexThumb");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__animLayerIndexThumb(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_animLayerIndexThumb");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _animLayerIndexPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animLayerIndexPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__animLayerIndexPoint(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_animLayerIndexPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _animParamIndexFlex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animParamIndexFlex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__animParamIndexFlex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_animParamIndexFlex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _animParamPinch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animParamPinch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__animParamPinch(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_animParamPinch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _animParamIndexSlide() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animParamIndexSlide");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__animParamIndexSlide(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_animParamIndexSlide");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isGivingThumbsUp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isGivingThumbsUp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isGivingThumbsUp(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isGivingThumbsUp");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _pointBlend() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointBlend");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__pointBlend(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_pointBlend");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _slideBlend() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_slideBlend");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__slideBlend(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_slideBlend");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _thumbsUpBlend() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_thumbsUpBlend");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__thumbsUpBlend(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_thumbsUpBlend");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _pointTarget() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pointTarget");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__pointTarget(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_pointTarget");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _slideTarget() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_slideTarget");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__slideTarget(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_slideTarget");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _animFlex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animFlex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__animFlex(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_animFlex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _animPinch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_animPinch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__animPinch(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_animPinch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T TRIGGER_MAX() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TRIGGER_MAX");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				static void set_TRIGGER_MAX(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("TRIGGER_MAX");
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateCapTouchStates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCapTouchStates", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateAnimStates() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAnimStates", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllAnimatedHandOVR(int controller, BNM::IL2CPP::Il2CppObject* animator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllAnimatedHandOVR", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controller, animator);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectController(int controller) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectController", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controller);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAnimator(BNM::IL2CPP::Il2CppObject* animator) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAnimator", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](animator);
				}
				
			};
		}
	}
}
