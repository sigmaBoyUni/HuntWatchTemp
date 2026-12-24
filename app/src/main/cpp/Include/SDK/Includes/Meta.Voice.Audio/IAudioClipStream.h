#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Audio {
			class IAudioClipStream
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.Voice.Audio", "IAudioClipStream", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsReady() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReady", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsComplete() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsComplete", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Channels() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Channels", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_SampleRate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SampleRate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_AddedSamples() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AddedSamples", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_TotalSamples() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TotalSamples", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_Length() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_StreamReadyLength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StreamReadyLength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_OnStreamReady(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OnStreamReady", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_OnStreamUpdated(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OnStreamUpdated", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_OnStreamComplete(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OnStreamComplete", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddSamples(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* samples) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSamples", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](samples);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetTotalSamples(int totalSamples) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTotalSamples", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](totalSamples);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateState() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateState", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Unload() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unload", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
