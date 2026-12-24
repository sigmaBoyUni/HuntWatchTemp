#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRControllerRecorder : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRControllerRecorder", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PlayOnStart() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayOnStart");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PlayOnStart(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PlayOnStart");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRControllerRecording */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Recording() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Recording");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRControllerRecording */
					void set_m_Recording(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Recording");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseController */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_XRController() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_XRController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseController */
					void set_m_XRController(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_XRController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_VisitEachFrame() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VisitEachFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_VisitEachFrame(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_VisitEachFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Double */
					template <typename T = double> T m_CurrentTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Double */
					void set_m_CurrentTime(double value) {
						static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_CurrentTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T $recordingStartTime$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$recordingStartTime$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_$recordingStartTime$(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$recordingStartTime$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsRecording() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsRecording");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsRecording(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsRecording");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsPlaying() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsPlaying");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsPlaying(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsPlaying");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Double */
					template <typename T = double> T m_LastPlaybackTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastPlaybackTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Double */
					void set_m_LastPlaybackTime(double value) {
						static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_LastPlaybackTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_LastFrameIdx() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastFrameIdx");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_LastFrameIdx(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LastFrameIdx");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PrevEnableInputActions() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PrevEnableInputActions");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PrevEnableInputActions(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PrevEnableInputActions");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PrevEnableInputTracking() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PrevEnableInputTracking");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PrevEnableInputTracking(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PrevEnableInputTracking");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playOnStart() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playOnStart", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_playOnStart(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_playOnStart", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRControllerRecording */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_recording() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_recording", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_recording(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_recording", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseController */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_xrController() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_xrController", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_xrController(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_xrController", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_visitEachFrame() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_visitEachFrame", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_visitEachFrame(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_visitEachFrame", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isRecording() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isRecording", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_isRecording(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isRecording", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isPlaying() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isPlaying", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_isPlaying(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isPlaying", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Double */
					template <typename T = double> T get_currentTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Double */
					template <typename T = double> T get_duration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_duration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_recordingStartTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_recordingStartTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_recordingStartTime(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_recordingStartTime", 1);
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
					template <typename T = void> T OnDestroy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ResetPlayback() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetPlayback", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdatePlaybackTime(double playbackTime) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePlaybackTime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playbackTime);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T GetControllerState(BNM::IL2CPP::Il2CppObject** controllerState) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerState", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controllerState);
					}
					
				};
			}
		}
	}
}
