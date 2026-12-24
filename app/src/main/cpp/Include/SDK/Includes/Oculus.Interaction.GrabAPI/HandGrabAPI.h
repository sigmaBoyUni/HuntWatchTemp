#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace GrabAPI {
			class HandGrabAPI : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.GrabAPI", "HandGrabAPI", BNM::Image("Oculus.Interaction.dll"));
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
				template <typename T = BNM::UnityEngine::Object*> T _hmd() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hmd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__hmd(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_hmd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IHmd */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Hmd$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Hmd$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IHmd */
				void set_$Hmd$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Hmd$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IFingerAPI */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _fingerPinchGrabAPI() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerPinchGrabAPI");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IFingerAPI */
				void set__fingerPinchGrabAPI(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_fingerPinchGrabAPI");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IFingerAPI */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _fingerPalmGrabAPI() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingerPalmGrabAPI");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IFingerAPI */
				void set__fingerPalmGrabAPI(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_fingerPalmGrabAPI");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _started() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__started(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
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
				/* @brief Orig Type: Oculus.Interaction.Input.IHmd */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Hmd() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hmd", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Hmd(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Hmd", 1);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnHandUpdated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHandUpdated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandFingerFlags */
				template <typename T = int> T HandPinchGrabbingFingers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandPinchGrabbingFingers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandFingerFlags */
				template <typename T = int> T HandPalmGrabbingFingers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandPalmGrabbingFingers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandFingerFlags */
				template <typename T = int> T HandGrabbingFingers(BNM::IL2CPP::Il2CppObject* fingerAPI) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandGrabbingFingers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerAPI);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsHandPinchGrabbing(BNM::IL2CPP::Il2CppObject* fingers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHandPinchGrabbing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingers);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsHandPalmGrabbing(BNM::IL2CPP::Il2CppObject* fingers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHandPalmGrabbing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingers);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsSustainingGrab(BNM::IL2CPP::Il2CppObject* fingers, int grabbingFingers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSustainingGrab", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingers, grabbingFingers);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsHandSelectPinchFingersChanged(BNM::IL2CPP::Il2CppObject* fingers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHandSelectPinchFingersChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingers);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsHandSelectPalmFingersChanged(BNM::IL2CPP::Il2CppObject* fingers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHandSelectPalmFingersChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingers);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsHandUnselectPinchFingersChanged(BNM::IL2CPP::Il2CppObject* fingers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHandUnselectPinchFingersChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingers);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsHandUnselectPalmFingersChanged(BNM::IL2CPP::Il2CppObject* fingers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHandUnselectPalmFingersChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingers);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsHandSelectFingersChanged(BNM::IL2CPP::Il2CppObject* fingers, BNM::IL2CPP::Il2CppObject* fingerAPI) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHandSelectFingersChanged", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingers, fingerAPI);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsHandUnselectFingersChanged(BNM::IL2CPP::Il2CppObject* fingers, BNM::IL2CPP::Il2CppObject* fingerAPI) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHandUnselectFingersChanged", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingers, fingerAPI);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T GetPinchCenter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPinchCenter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T GetPalmCenter() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPalmCenter", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T WristOffsetToWorldPoint(BNM::Structures::Unity::Vector3 localOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WristOffsetToWorldPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localOffset);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetHandPinchScore(BNM::IL2CPP::Il2CppObject* fingers, bool includePinching) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandPinchScore", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingers, includePinching);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetHandPalmScore(BNM::IL2CPP::Il2CppObject* fingers, bool includeGrabbing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandPalmScore", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingers, includeGrabbing);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetFingerPinchStrength(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerPinchStrength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetFingerPinchPercent(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerPinchPercent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetFingerPinchDistance(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerPinchDistance", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetFingerPalmStrength(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerPalmStrength", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetHandGrabScore(BNM::IL2CPP::Il2CppObject* fingers, bool includeGrabbing, BNM::IL2CPP::Il2CppObject* fingerAPI) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandGrabScore", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingers, includeGrabbing, fingerAPI);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetPinchGrabParam(int paramId, float paramVal) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPinchGrabParam", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](paramId, paramVal);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetPinchGrabParam(int paramId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPinchGrabParam", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](paramId);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetFingerIsGrabbing(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerIsGrabbing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetFingerIsPalmGrabbing(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFingerIsPalmGrabbing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](finger);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllHandGrabAPI(BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllHandGrabAPI", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHand(BNM::IL2CPP::Il2CppObject* hand) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHand", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalHmd(BNM::IL2CPP::Il2CppObject* hmd) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalHmd", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hmd);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalFingerPinchAPI(BNM::IL2CPP::Il2CppObject* fingerPinchAPI) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalFingerPinchAPI", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerPinchAPI);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalFingerGrabAPI(BNM::IL2CPP::Il2CppObject* fingerGrabAPI) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalFingerGrabAPI", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fingerGrabAPI);
				}
				
			};
		}
	}
}
