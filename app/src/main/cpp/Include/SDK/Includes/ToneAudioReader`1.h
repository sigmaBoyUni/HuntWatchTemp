#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ToneAudioReader$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ToneAudioReader`1", BNM::Image("PhotonVoice.API.dll"));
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
		/* @brief Orig Type: System.Double */
		template <typename T = double> T k() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_k(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("k");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T timeSamples() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timeSamples");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_timeSamples(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("timeSamples");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`1<System.Double> */
		template <typename T = void* /*GENERICTYPE*/> T clockSec() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clockSec");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`1<System.Double> */
		void set_clockSec(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("clockSec");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T samplingRate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("samplingRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_samplingRate(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("samplingRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T channels() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("channels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_channels(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("channels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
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
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Read(void* buf) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buf);
		}
		
	};
}
