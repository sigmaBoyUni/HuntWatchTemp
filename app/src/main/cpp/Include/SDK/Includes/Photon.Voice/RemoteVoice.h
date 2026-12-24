#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class RemoteVoice : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "RemoteVoice", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: Photon.Voice.VoiceInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Info$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Info$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.VoiceInfo */
			void set_$Info$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Info$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.RemoteVoiceOptions */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T options() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("options");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.RemoteVoiceOptions */
			void set_options(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("options");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T channelId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("channelId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_channelId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("channelId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $DelayFrames$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DelayFrames$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$DelayFrames$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$DelayFrames$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T playerId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playerId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_playerId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("playerId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T voiceId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_voiceId(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("voiceId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T disposed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_disposed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T disposeLock() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disposeLock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_disposeLock(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("disposeLock");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $LogPrefix$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LogPrefix$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$LogPrefix$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$LogPrefix$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.SpacingProfile */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T receiveSpacingProfile() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("receiveSpacingProfile");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.SpacingProfile */
			void set_receiveSpacingProfile(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("receiveSpacingProfile");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T lastEvNumber() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastEvNumber");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_lastEvNumber(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("lastEvNumber");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.VoiceClient */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T voiceClient() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceClient");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.VoiceClient */
			void set_voiceClient(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voiceClient");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Queue`1<Photon.Voice.FrameBuffer> */
			template <typename T = void* /*GENERICTYPE*/> T frameQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frameQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<Photon.Voice.FrameBuffer> */
			void set_frameQueue(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("frameQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.AutoResetEvent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T frameQueueReady() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("frameQueueReady");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.AutoResetEvent */
			void set_frameQueueReady(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("frameQueueReady");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T flushingFramePosInQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flushingFramePosInQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_flushingFramePosInQueue(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("flushingFramePosInQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.FrameBuffer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T nullFrame() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nullFrame");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.FrameBuffer */
			void set_nullFrame(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("nullFrame");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Photon.Voice.VoiceInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Info() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Info", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Info(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Info", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_DelayFrames() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DelayFrames", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DelayFrames(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DelayFrames", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_shortName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shortName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_LogPrefix() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LogPrefix", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_LogPrefix(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LogPrefix", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ReceiveSpacingProfileStart() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReceiveSpacingProfileStart", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ReceiveSpacingProfileDump() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReceiveSpacingProfileDump", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ReceiveSpacingProfileMax() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReceiveSpacingProfileMax", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T byteDiff(BNM::Types::byte latest, BNM::Types::byte last) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("byteDiff", 2);
				return __bnm__method__(latest, last);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T receiveBytes(BNM::IL2CPP::Il2CppObject* receivedBytes, BNM::Types::byte evNumber) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("receiveBytes", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](receivedBytes, evNumber);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T receiveFrame(BNM::IL2CPP::Il2CppObject* frame) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("receiveFrame", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](frame);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T receiveNullFrames(int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("receiveNullFrames", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](count);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T decodeThread() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("decodeThread", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T removeAndDispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("removeAndDispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T _ctorb__14_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<.ctor>b__14_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
