#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class LocalVoice : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "LocalVoice", BNM::Image("PhotonVoice.API.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DATA_POOL_CAPACITY() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DATA_POOL_CAPACITY");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DATA_POOL_CAPACITY(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DATA_POOL_CAPACITY");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T $InterestGroup$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$InterestGroup$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_$InterestGroup$(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("$InterestGroup$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T transmitEnabled() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("transmitEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_transmitEnabled(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("transmitEnabled");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $FramesSent$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FramesSent$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$FramesSent$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$FramesSent$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $FramesSentBytes$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FramesSentBytes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$FramesSentBytes$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$FramesSentBytes$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $Reliable$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Reliable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$Reliable$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Reliable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $Encrypt$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Encrypt$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$Encrypt$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Encrypt$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.IServiceable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $LocalUserServiceable$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LocalUserServiceable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.IServiceable */
			void set_$LocalUserServiceable$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$LocalUserServiceable$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T debugEchoMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugEchoMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_debugEchoMode(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("debugEchoMode");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.VoiceInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T info() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("info");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.VoiceInfo */
			void set_info(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("info");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.IEncoder */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T encoder() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("encoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.IEncoder */
			void set_encoder(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("encoder");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T id() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("id");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_id(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("id");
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
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T evNumber() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("evNumber");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_evNumber(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("evNumber");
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
			/* @brief Orig Type: System.ArraySegment`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> T configFrame() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("configFrame");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.ArraySegment`1<System.Byte> */
			void set_configFrame(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("configFrame");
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NO_TRANSMIT_TIMEOUT_MS() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NO_TRANSMIT_TIMEOUT_MS");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_NO_TRANSMIT_TIMEOUT_MS(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NO_TRANSMIT_TIMEOUT_MS");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T lastTransmitTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastTransmitTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_lastTransmitTime(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lastTransmitTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Byte,System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T eventTimestamps() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("eventTimestamps");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Byte,System.Int32> */
			void set_eventTimestamps(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("eventTimestamps");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Voice.SpacingProfile */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T sendSpacingProfile() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sendSpacingProfile");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Voice.SpacingProfile */
			void set_sendSpacingProfile(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sendSpacingProfile");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T get_Group() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Group", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Group(BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Group", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T get_InterestGroup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InterestGroup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_InterestGroup(BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_InterestGroup", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Voice.VoiceInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Info() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Info", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_TransmitEnabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TransmitEnabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_TransmitEnabled(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TransmitEnabled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsCurrentlyTransmitting() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCurrentlyTransmitting", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_FramesSent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FramesSent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FramesSent(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FramesSent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_FramesSentBytes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FramesSentBytes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FramesSentBytes(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FramesSentBytes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Reliable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Reliable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Reliable(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Reliable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Encrypt() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Encrypt", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Encrypt(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Encrypt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Photon.Voice.IServiceable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LocalUserServiceable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LocalUserServiceable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_LocalUserServiceable(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LocalUserServiceable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DebugEchoMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DebugEchoMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DebugEchoMode(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DebugEchoMode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendSpacingProfileStart() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendSpacingProfileStart", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_SendSpacingProfileDump() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SendSpacingProfileDump", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_SendSpacingProfileMax() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SendSpacingProfileMax", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T get_ID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T get_EvNumber() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EvNumber", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_shortName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shortName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_LogPrefix() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LogPrefix", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T service() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("service", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T sendConfigFrame(int targetPlayerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sendConfigFrame", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPlayerId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T sendFrame(void* /*GENERICTYPE*/ compressed, BNM::Types::byte flags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sendFrame", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](compressed, flags);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T sendFrame0(void* /*GENERICTYPE*/ compressed, BNM::Types::byte flags, int targetPlayerId, bool reliable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("sendFrame0", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](compressed, flags, targetPlayerId, reliable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveSelf() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveSelf", 0);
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
