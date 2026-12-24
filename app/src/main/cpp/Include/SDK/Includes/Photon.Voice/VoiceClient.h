#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class VoiceClient : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "VoiceClient", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: Photon.Voice.IVoiceTransport */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T transport() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("transport");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.IVoiceTransport */
			void set_transport(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("transport");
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
			template <typename T = int> T $FramesLost$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FramesLost$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$FramesLost$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$FramesLost$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $FramesReceived$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FramesReceived$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$FramesReceived$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$FramesReceived$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $RoundTripTime$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RoundTripTime$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$RoundTripTime$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$RoundTripTime$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $RoundTripTimeVariance$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$RoundTripTimeVariance$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$RoundTripTimeVariance$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$RoundTripTimeVariance$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $SuppressInfoDuplicateWarning$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SuppressInfoDuplicateWarning$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$SuppressInfoDuplicateWarning$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$SuppressInfoDuplicateWarning$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.VoiceClient/RemoteVoiceInfoDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $OnRemoteVoiceInfoAction$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$OnRemoteVoiceInfoAction$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.VoiceClient/RemoteVoiceInfoDelegate */
			void set_$OnRemoteVoiceInfoAction$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$OnRemoteVoiceInfoAction$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $DebugLostPercent$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DebugLostPercent$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$DebugLostPercent$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$DebugLostPercent$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T prevRtt() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevRtt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_prevRtt(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("prevRtt");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Photon.Voice.Codec,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T remoteVoiceDelayFrames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("remoteVoiceDelayFrames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Photon.Voice.Codec,System.Int32> */
			void set_remoteVoiceDelayFrames(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("remoteVoiceDelayFrames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T voiceIDMin() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceIDMin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_voiceIDMin(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("voiceIDMin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T voiceIDMax() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceIDMax");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_voiceIDMax(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("voiceIDMax");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T voiceIdLast() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceIdLast");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_voiceIdLast(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("voiceIdLast");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T globalInterestGroup() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("globalInterestGroup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_globalInterestGroup(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("globalInterestGroup");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Byte,Photon.Voice.LocalVoice> */
			template <typename T = void* /*GENERICTYPE*/> T localVoices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("localVoices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Byte,Photon.Voice.LocalVoice> */
			void set_localVoices(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("localVoices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Collections.Generic.List`1<Photon.Voice.LocalVoice>> */
			template <typename T = void* /*GENERICTYPE*/> T localVoicesPerChannel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("localVoicesPerChannel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Collections.Generic.List`1<Photon.Voice.LocalVoice>> */
			void set_localVoicesPerChannel(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("localVoicesPerChannel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Collections.Generic.Dictionary`2<System.Byte,Photon.Voice.RemoteVoice>> */
			template <typename T = void* /*GENERICTYPE*/> T remoteVoices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("remoteVoices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Collections.Generic.Dictionary`2<System.Byte,Photon.Voice.RemoteVoice>> */
			void set_remoteVoices(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("remoteVoices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Random */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T rnd() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rnd");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Random */
			void set_rnd(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rnd");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_FramesLost() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FramesLost", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FramesLost(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FramesLost", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_FramesReceived() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FramesReceived", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FramesReceived(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FramesReceived", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_FramesSent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FramesSent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_FramesSentBytes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FramesSentBytes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_RoundTripTime() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RoundTripTime", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RoundTripTime(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RoundTripTime", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_RoundTripTimeVariance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RoundTripTimeVariance", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_RoundTripTimeVariance(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RoundTripTimeVariance", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SuppressInfoDuplicateWarning() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SuppressInfoDuplicateWarning", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SuppressInfoDuplicateWarning(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SuppressInfoDuplicateWarning", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Voice.VoiceClient/RemoteVoiceInfoDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnRemoteVoiceInfoAction() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnRemoteVoiceInfoAction", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_OnRemoteVoiceInfoAction(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OnRemoteVoiceInfoAction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_DebugLostPercent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DebugLostPercent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DebugLostPercent(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DebugLostPercent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Photon.Voice.LocalVoice> */
			template <typename T = void* /*GENERICTYPE*/> T get_LocalVoices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalVoices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Photon.Voice.LocalVoice> */
			template <typename T = void* /*GENERICTYPE*/> T LocalVoicesInChannel(int channelId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocalVoicesInChannel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId);
			}
			/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Photon.Voice.RemoteVoiceInfo> */
			template <typename T = void* /*GENERICTYPE*/> T get_RemoteVoiceInfos() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemoteVoiceInfos", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogSpacingProfiles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogSpacingProfiles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LogStats() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogStats", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetRemoteVoiceDelayFrames(int codec, int delayFrames) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRemoteVoiceDelayFrames", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](codec, delayFrames);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Service() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Service", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Photon.Voice.LocalVoice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T createLocalVoice(int channelId, void* /*GENERICTYPE*/ voiceFactory) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("createLocalVoice", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId, voiceFactory);
			}
			/* @brief Orig Type: Photon.Voice.LocalVoice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateLocalVoice(BNM::IL2CPP::Il2CppObject* voiceInfo, int channelId, BNM::IL2CPP::Il2CppObject* encoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLocalVoice", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voiceInfo, channelId, encoder);
			}
			/* @brief Orig Type: Photon.Voice.LocalVoiceFramed`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T CreateLocalVoiceFramed(BNM::IL2CPP::Il2CppObject* voiceInfo, int frameSize, int channelId, BNM::IL2CPP::Il2CppObject* encoder) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLocalVoiceFramed", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voiceInfo, frameSize, channelId, encoder);
			}
			/* @brief Orig Type: Photon.Voice.LocalVoiceAudio`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T CreateLocalVoiceAudio(BNM::IL2CPP::Il2CppObject* voiceInfo, BNM::IL2CPP::Il2CppObject* audioSourceDesc, BNM::IL2CPP::Il2CppObject* encoder, int channelId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLocalVoiceAudio", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voiceInfo, audioSourceDesc, encoder, channelId);
			}
			/* @brief Orig Type: Photon.Voice.LocalVoice */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateLocalVoiceAudioFromSource(BNM::IL2CPP::Il2CppObject* voiceInfo, BNM::IL2CPP::Il2CppObject* source, int sampleType, BNM::IL2CPP::Il2CppObject* encoder, int channelId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateLocalVoiceAudioFromSource", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voiceInfo, source, sampleType, encoder, channelId);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T idInc(BNM::Types::byte id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("idInc", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T getNewVoiceId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getNewVoiceId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T addVoice(BNM::Types::byte newId, int channelId, BNM::IL2CPP::Il2CppObject* v) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("addVoice", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newId, channelId, v);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveLocalVoice(BNM::IL2CPP::Il2CppObject* voice) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveLocalVoice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voice);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T sendChannelVoicesInfo(int channelId, int targetPlayerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sendChannelVoicesInfo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId, targetPlayerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T sendVoicesInfoAndConfigFrame(void* /*GENERICTYPE*/ voiceList, int channelId, int targetPlayerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sendVoicesInfoAndConfigFrame", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voiceList, channelId, targetPlayerId);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T get_GlobalInterestGroup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GlobalInterestGroup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_GlobalInterestGroup(BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_GlobalInterestGroup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T clearRemoteVoices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clearRemoteVoices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T clearRemoteVoicesInChannel(int channelId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clearRemoteVoicesInChannel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T clearRemoteVoicesInChannelForPlayer(int channelId, int playerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("clearRemoteVoicesInChannelForPlayer", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId, playerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onJoinChannel(int channel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onJoinChannel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onLeaveChannel(int channel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onLeaveChannel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onLeaveAllChannels() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onLeaveAllChannels", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onPlayerJoin(int channelId, int playerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onPlayerJoin", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId, playerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onPlayerLeave(int channelId, int playerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onPlayerLeave", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId, playerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onVoiceInfo(int channelId, int playerId, BNM::Types::byte voiceId, BNM::Types::byte eventNumber, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onVoiceInfo", 5);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId, playerId, voiceId, eventNumber, info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onVoiceRemove(int channelId, int playerId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* voiceIds) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onVoiceRemove", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId, playerId, voiceIds);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T onFrame(int channelId, int playerId, BNM::Types::byte voiceId, BNM::Types::byte evNumber, BNM::IL2CPP::Il2CppObject* receivedBytes, bool isLocalPlayer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("onFrame", 6);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId, playerId, voiceId, evNumber, receivedBytes, isLocalPlayer);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T channelStr(int channelId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("channelStr", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channelId);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T playerStr(int playerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("playerStr", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
