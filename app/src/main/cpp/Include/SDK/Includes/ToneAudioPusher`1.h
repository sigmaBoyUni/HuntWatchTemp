#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ToneAudioPusher$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ToneAudioPusher`1", BNM::Image("PhotonVoice.API.dll"));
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
		/* @brief Orig Type: System.Timers.Timer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T timer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("timer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Timers.Timer */
		void set_timer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("timer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<T[]> */
		template <typename T = void* /*GENERICTYPE*/> T callback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<T[]> */
		void set_callback(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("callback");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Photon.Voice.ObjectFactory`2<T[],System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T bufferFactory() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufferFactory");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Voice.ObjectFactory`2<T[],System.Int32> */
		void set_bufferFactory(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("bufferFactory");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T cntFrame() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cntFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_cntFrame(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("cntFrame");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T posSamples() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("posSamples");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_posSamples(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("posSamples");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T bufSizeSamples() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bufSizeSamples");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_bufSizeSamples(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("bufSizeSamples");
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTimedEvent(BNM::IL2CPP::Il2CppObject* source, BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTimedEvent", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source, e);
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
		
	};
}
