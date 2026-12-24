#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class AndroidAudioInAEC : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "AndroidAudioInAEC", BNM::Image("PhotonVoice.API.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.AndroidJavaObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T audioIn() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioIn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AndroidJavaObject */
				void set_audioIn(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioIn");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IntPtr */
				template <typename T = BNM::Types::nuint> T javaBuf() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("javaBuf");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IntPtr */
				void set_javaBuf(BNM::Types::nuint value) {
					static BNM::Field<BNM::Types::nuint> __bnm__field__ = StaticClass().GetField("javaBuf");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.ILogger */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T logger() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("logger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.ILogger */
				void set_logger(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("logger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T audioInSampleRate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioInSampleRate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_audioInSampleRate(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("audioInSampleRate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.Unity.AndroidAudioInAEC/DataCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T callback() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.Unity.AndroidAudioInAEC/DataCallback */
				void set_callback(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("callback");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $Error$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Error$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$Error$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$Error$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetCallback(void* /*GENERICTYPE*/ callback, void* /*GENERICTYPE*/ bufferFactory) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCallback", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback, bufferFactory);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Channels() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Channels", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_SamplingRate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SamplingRate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Error() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Error", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Error(BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Error", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
