#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRControllerRecording : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRControllerRecording", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_SelectActivatedInFirstFrame() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectActivatedInFirstFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_SelectActivatedInFirstFrame(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SelectActivatedInFirstFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_ActivateActivatedInFirstFrame() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActivateActivatedInFirstFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_ActivateActivatedInFirstFrame(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ActivateActivatedInFirstFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_FirstUIPressActivatedInFirstFrame() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FirstUIPressActivatedInFirstFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_FirstUIPressActivatedInFirstFrame(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_FirstUIPressActivatedInFirstFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRControllerState> */
					template <typename T = void* /*GENERICTYPE*/> T m_Frames() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Frames");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRControllerState> */
					void set_m_Frames(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Frames");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRControllerState> */
					template <typename T = void* /*GENERICTYPE*/> T get_frames() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_frames", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Double */
					template <typename T = double> T get_duration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_duration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetFrameDependentData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFrameDependentData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddRecordingFrame(BNM::IL2CPP::Il2CppObject* state) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRecordingFrame", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddRecordingFrameNonAlloc(BNM::IL2CPP::Il2CppObject* state) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRecordingFrameNonAlloc", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](state);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InitRecording() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitRecording", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SaveRecording() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveRecording", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddRecordingFrame_1(double time, BNM::Structures::Unity::Vector3 position, BNM::Structures::Unity::Quaternion rotation, bool selectActive, bool activateActive, bool pressActive) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddRecordingFrame", 6);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time, position, rotation, selectActive, activateActive, pressActive);
					}
					
				};
			}
		}
	}
}
