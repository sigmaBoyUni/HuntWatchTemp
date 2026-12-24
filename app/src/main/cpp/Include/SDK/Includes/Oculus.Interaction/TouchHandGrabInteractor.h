#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class TouchHandGrabInteractor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "TouchHandGrabInteractor", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _hand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__hand(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_hand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.IHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Hand$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Hand$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.IHand */
			void set_$Hand$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Hand$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _openHand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_openHand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__openHand(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_openHand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.IHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $OpenHand$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$OpenHand$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.IHand */
			void set_$OpenHand$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$OpenHand$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _handSphereMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handSphereMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__handSphereMap(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_handSphereMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IHandSphereMap */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T HandSphereMap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HandSphereMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IHandSphereMap */
			void set_HandSphereMap(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HandSphereMap");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _hoverLocation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hoverLocation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set__hoverLocation(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_hoverLocation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _grabLocation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabLocation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set__grabLocation(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_grabLocation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _minHoverDistance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_minHoverDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__minHoverDistance(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_minHoverDistance");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _curlDeltaThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_curlDeltaThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__curlDeltaThreshold(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_curlDeltaThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _curlTimeThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_curlTimeThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__curlTimeThreshold(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_curlTimeThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _iterations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_iterations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__iterations(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_iterations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _grabPrerequisite() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabPrerequisite");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__grabPrerequisite(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_grabPrerequisite");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenFingerLocked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenFingerLocked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_WhenFingerLocked(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenFingerLocked");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T _saveOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_saveOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set__saveOffset(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_saveOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T GrabOffset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GrabOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_GrabOffset(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("GrabOffset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IActiveState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GrabPrerequisite() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GrabPrerequisite");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IActiveState */
			void set_GrabPrerequisite(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("GrabPrerequisite");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.TouchHandGrabInteractor/FingerStatus[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _fingerStatuses() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerStatuses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.TouchHandGrabInteractor/FingerStatus[] */
			void set__fingerStatuses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_fingerStatuses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.TouchShadowHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _touchShadowHand() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_touchShadowHand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.TouchShadowHand */
			void set__touchShadowHand(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_touchShadowHand");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.ShadowHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _fromShadow() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fromShadow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.ShadowHand */
			void set__fromShadow(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_fromShadow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.ShadowHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _toShadow() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_toShadow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.ShadowHand */
			void set__toShadow(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_toShadow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.ShadowHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _openShadow() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_openShadow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Input.ShadowHand */
			void set__openShadow(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_openShadow");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> T _timeProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_timeProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<System.Single> */
			void set__timeProvider(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_timeProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _firstSelect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_firstSelect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__firstSelect(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_firstSelect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _previousTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__previousTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_previousTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _deltaTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_deltaTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__deltaTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_deltaTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.Input.IHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Hand() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hand", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Hand(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Hand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.Input.IHand */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OpenHand() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OpenHand", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_OpenHand(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OpenHand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenFingerLocked(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenFingerLocked", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenFingerLocked(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenFingerLocked", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_GrabPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GrabPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Quaternion */
			template <typename T = BNM::Structures::Unity::Quaternion> T get_GrabRotation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GrabRotation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = bool> T IsFingerLocked(int finger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsFingerLocked", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
			}
			/* @brief Orig Type: UnityEngine.Pose[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetFingerJoints(int finger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerJoints", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoPreprocess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoPreprocess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoPostprocess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoPostprocess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ComputeShouldSelect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeShouldSelect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ComputeShouldUnselect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeShouldUnselect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoHoverUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoHoverUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T MeetsGrabPrerequisite() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MeetsGrabPrerequisite", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HandStatusSelecting() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandStatusSelecting", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ComputeNewTouching(int idx, BNM::IL2CPP::Il2CppObject* colliderGroup, BNM::Structures::Unity::Vector3 offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewTouching", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idx, colliderGroup, offset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ComputeNewRelease(int idx, BNM::IL2CPP::Il2CppObject* colliderGroup, BNM::Structures::Unity::Vector3 offset) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeNewRelease", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idx, colliderGroup, offset);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoSelectUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSelectUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unselect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unselect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearFingerLockStatuses() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearFingerLockStatuses", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.TouchHandGrabInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeCandidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputePointerPose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputePointerPose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllTouchHandGrabInteractor(BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* openHand, BNM::IL2CPP::Il2CppObject* handSphereMap, BNM::IL2CPP::Il2CppObject* hoverLocation, BNM::IL2CPP::Il2CppObject* grabLocation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllTouchHandGrabInteractor", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, openHand, handSphereMap, hoverLocation, grabLocation);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOpenHand(BNM::IL2CPP::Il2CppObject* openHand) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOpenHand", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](openHand);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHandSphereMap(BNM::IL2CPP::Il2CppObject* handSphereMap) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandSphereMap", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handSphereMap);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectHoverLocation(BNM::IL2CPP::Il2CppObject* hoverLocation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHoverLocation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hoverLocation);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectGrabLocation(BNM::IL2CPP::Il2CppObject* grabLocation) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectGrabLocation", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabLocation);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalGrabPrerequisite(BNM::IL2CPP::Il2CppObject* grabPrerequisite) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalGrabPrerequisite", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabPrerequisite);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalMinHoverDistance(float minHoverDistance) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalMinHoverDistance", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](minHoverDistance);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalCurlDeltaThreshold(float threshold) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalCurlDeltaThreshold", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](threshold);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalCurlTimeThreshold(float seconds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalCurlTimeThreshold", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](seconds);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalIterations(int iterations) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalIterations", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](iterations);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalTimeProvider(void* /*GENERICTYPE*/ timeProvider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalTimeProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeProvider);
			}
			
		};
	}
}
