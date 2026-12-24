#pragma once
#include <BNMIncludes.hpp>

namespace CSCore {
	class WaveFormatExtensible : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("CSCore", "WaveFormatExtensible", BNM::Image("PhotonVoice.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T WaveFormatExtensibleExtraSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WaveFormatExtensibleExtraSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_WaveFormatExtensibleExtraSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("WaveFormatExtensibleExtraSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> T _samplesUnion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_samplesUnion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int16 */
		void set__samplesUnion(short value) {
			static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_samplesUnion");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: CSCore.ChannelMask */
		template <typename T = int> T _channelMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_channelMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: CSCore.ChannelMask */
		void set__channelMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_channelMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _subFormat() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_subFormat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Guid */
		void set__subFormat(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_subFormat");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T SubTypeFromWaveFormat(BNM::IL2CPP::Il2CppObject* waveFormat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubTypeFromWaveFormat", 1);
			return __bnm__method__(waveFormat);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_ValidBitsPerSample() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValidBitsPerSample", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ValidBitsPerSample(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ValidBitsPerSample", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_SamplesPerBlock() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SamplesPerBlock", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_SamplesPerBlock(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SamplesPerBlock", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: CSCore.ChannelMask */
		template <typename T = int> T get_ChannelMask() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChannelMask", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ChannelMask(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ChannelMask", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Guid */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SubFormat() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SubFormat", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_SubFormat(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SubFormat", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: CSCore.WaveFormat */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ToWaveFormat() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToWaveFormat", 0);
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
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
