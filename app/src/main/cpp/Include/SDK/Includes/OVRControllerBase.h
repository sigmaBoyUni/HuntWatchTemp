#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRControllerBase : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRControllerBase", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRInput/Controller */
		template <typename T = int> T controllerType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("controllerType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/Controller */
		void set_controllerType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("controllerType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/OVRControllerBase/VirtualButtonMap */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T buttonMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("buttonMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/OVRControllerBase/VirtualButtonMap */
		void set_buttonMap(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("buttonMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/OVRControllerBase/VirtualTouchMap */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T touchMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("touchMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/OVRControllerBase/VirtualTouchMap */
		void set_touchMap(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("touchMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/OVRControllerBase/VirtualNearTouchMap */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T nearTouchMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nearTouchMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/OVRControllerBase/VirtualNearTouchMap */
		void set_nearTouchMap(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("nearTouchMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/OVRControllerBase/VirtualAxis1DMap */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T axis1DMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("axis1DMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/OVRControllerBase/VirtualAxis1DMap */
		void set_axis1DMap(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("axis1DMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/OVRControllerBase/VirtualAxis2DMap */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T axis2DMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("axis2DMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/OVRControllerBase/VirtualAxis2DMap */
		void set_axis2DMap(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("axis2DMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/ControllerState6 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T previousState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/ControllerState6 */
		void set_previousState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("previousState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/ControllerState6 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T currentState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/ControllerState6 */
		void set_currentState(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T shouldApplyDeadzone() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("shouldApplyDeadzone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_shouldApplyDeadzone(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("shouldApplyDeadzone");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T HapticsPcmSamplesConsumedCache() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HapticsPcmSamplesConsumedCache");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt32[] */
		void set_HapticsPcmSamplesConsumedCache(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HapticsPcmSamplesConsumedCache");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRInput/Controller */
		template <typename T = int> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRPlugin/ControllerState6 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetOpenVRControllerState(int controllerType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOpenVRControllerState", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetControllerVibration(float frequency, float amplitude) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerVibration", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frequency, amplitude);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetControllerLocalizedVibration(int hapticsLocationMask, float frequency, float amplitude) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerLocalizedVibration", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hapticsLocationMask, frequency, amplitude);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetControllerHapticsAmplitudeEnvelope(BNM::IL2CPP::Il2CppObject* hapticsVibration) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerHapticsAmplitudeEnvelope", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hapticsVibration);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T SetControllerHapticsPcm(BNM::IL2CPP::Il2CppObject* hapticsVibration) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerHapticsPcm", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hapticsVibration);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetControllerSampleRateHz() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerSampleRateHz", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> T GetBatteryPercentRemaining() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBatteryPercentRemaining", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConfigureButtonMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureButtonMap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConfigureTouchMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureTouchMap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConfigureNearTouchMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureNearTouchMap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConfigureAxis1DMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureAxis1DMap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ConfigureAxis2DMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConfigureAxis2DMap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRInput/RawButton */
		template <typename T = int> T ResolveToRawMask(int virtualMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveToRawMask", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](virtualMask);
		}
		/* @brief Orig Type: OVRInput/RawTouch */
		template <typename T = int> T ResolveToRawMask_1(int virtualMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveToRawMask", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](virtualMask);
		}
		/* @brief Orig Type: OVRInput/RawNearTouch */
		template <typename T = int> T ResolveToRawMask_2(int virtualMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveToRawMask", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](virtualMask);
		}
		/* @brief Orig Type: OVRInput/RawAxis1D */
		template <typename T = int> T ResolveToRawMask_3(int virtualMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveToRawMask", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](virtualMask);
		}
		/* @brief Orig Type: OVRInput/RawAxis2D */
		template <typename T = int> T ResolveToRawMask_4(int virtualMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveToRawMask", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](virtualMask);
		}
		
	};
}
