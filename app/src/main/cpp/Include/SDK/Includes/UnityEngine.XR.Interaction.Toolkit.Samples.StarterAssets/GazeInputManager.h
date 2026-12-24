#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Samples {
					namespace StarterAssets {
						class GazeInputManager : public BNM::UnityEngine::MonoBehaviour
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Samples.StarterAssets", "GazeInputManager", BNM::Image("Unity.XR.Interaction.Toolkit.Samples.StarterAssets.dll"));
							}
							
							/* @brief Orig Type: System.String */
							template <typename T = BNM::Structures::Mono::String*> static T k_EyeGazeLayoutName() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_EyeGazeLayoutName");
								return __bnm__field__();
							}
							/* @param value Orig Type: System.String */
							static void set_k_EyeGazeLayoutName(BNM::Structures::Mono::String* value) {
								static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_EyeGazeLayoutName");
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_FallbackIfEyeTrackingUnavailable() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FallbackIfEyeTrackingUnavailable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_FallbackIfEyeTrackingUnavailable(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_FallbackIfEyeTrackingUnavailable");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T m_EyeTrackingDeviceFound() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EyeTrackingDeviceFound");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_m_EyeTrackingDeviceFound(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EyeTrackingDeviceFound");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_fallbackIfEyeTrackingUnavailable() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fallbackIfEyeTrackingUnavailable", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_fallbackIfEyeTrackingUnavailable(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_fallbackIfEyeTrackingUnavailable", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Awake() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnDestroy() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnDeviceConnected(BNM::IL2CPP::Il2CppObject* inputDevice) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeviceConnected", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputDevice);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T OnDeviceChange(BNM::IL2CPP::Il2CppObject* device, int change) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDeviceChange", 2);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](device, change);
							}
							
						};
					}
				}
			}
		}
	}
}
