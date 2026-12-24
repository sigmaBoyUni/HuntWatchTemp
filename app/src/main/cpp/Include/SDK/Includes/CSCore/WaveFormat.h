#pragma once
#include <BNMIncludes.hpp>

namespace CSCore {
	class WaveFormat : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("CSCore", "WaveFormat", BNM::Image("PhotonVoice.dll"));
		}
		
		/* @brief Orig Type: CSCore.AudioEncoding */
		template <typename T = short> T _encoding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_encoding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: CSCore.AudioEncoding */
		void set__encoding(short value) {
			static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_encoding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> T _channels() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_channels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int16 */
		void set__channels(short value) {
			static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_channels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _sampleRate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sampleRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__sampleRate(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_sampleRate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _bytesPerSecond() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bytesPerSecond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__bytesPerSecond(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_bytesPerSecond");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> T _blockAlign() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_blockAlign");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int16 */
		void set__blockAlign(short value) {
			static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_blockAlign");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> T _bitsPerSample() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_bitsPerSample");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int16 */
		void set__bitsPerSample(short value) {
			static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_bitsPerSample");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> T _extraSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_extraSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int16 */
		void set__extraSize(short value) {
			static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_extraSize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_Channels() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Channels", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Channels(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Channels", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_SampleRate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SampleRate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_SampleRate(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SampleRate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_BytesPerSecond() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BytesPerSecond", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_BytesPerSecond(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BytesPerSecond", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_BlockAlign() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BlockAlign", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_BlockAlign(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BlockAlign", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_BitsPerSample() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BitsPerSample", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_BitsPerSample(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BitsPerSample", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_ExtraSize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ExtraSize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ExtraSize(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ExtraSize", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_BytesPerSample() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BytesPerSample", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_BytesPerBlock() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BytesPerBlock", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: CSCore.AudioEncoding */
		template <typename T = short> T get_WaveFormatTag() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WaveFormatTag", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_WaveFormatTag(short $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WaveFormatTag", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T MillisecondsToBytes(double milliseconds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MillisecondsToBytes", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](milliseconds);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T BytesToMilliseconds(int64_t bytes) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BytesToMilliseconds", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bytes);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(CSCore::WaveFormat* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetWaveFormatTagInternal(short waveFormatTag) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetWaveFormatTagInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](waveFormatTag);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetBitsPerSampleAndFormatProperties(int bitsPerSample) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBitsPerSampleAndFormatProperties", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bitsPerSample);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateProperties() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateProperties", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetInformation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetInformation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
