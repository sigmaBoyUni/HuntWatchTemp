#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class AudioDurationTracker : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "AudioDurationTracker", BNM::Image("Meta.WitAi.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T _requestId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requestId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set__requestId(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_requestId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T _bytesCaptured() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bytesCaptured");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set__bytesCaptured(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("_bytesCaptured");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _bytesPerSample() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bytesPerSample");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__bytesPerSample(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_bytesPerSample");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Meta.WitAi.Data.AudioEncoding */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _audioEncoding() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_audioEncoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Meta.WitAi.Data.AudioEncoding */
			void set__audioEncoding(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_audioEncoding");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T _finalizeTimeStamp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_finalizeTimeStamp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int64 */
			void set__finalizeTimeStamp(int64_t value) {
				static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("_finalizeTimeStamp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T _audioDurationMs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_audioDurationMs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set__audioDurationMs(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("_audioDurationMs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddBytes(int64_t bytes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBytes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinalizeAudio() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalizeAudio", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int64 */
			template <typename T = int64_t> T GetFinalizeTimeStamp() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFinalizeTimeStamp", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T GetAudioDuration() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAudioDuration", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetRequestId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRequestId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
