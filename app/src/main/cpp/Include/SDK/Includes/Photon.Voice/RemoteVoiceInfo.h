#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class RemoteVoiceInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "RemoteVoiceInfo", BNM::Image("PhotonVoice.API.dll"));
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $ChannelId$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ChannelId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$ChannelId$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ChannelId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $PlayerId$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PlayerId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$PlayerId$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$PlayerId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T $VoiceId$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$VoiceId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_$VoiceId$(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("$VoiceId$");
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
			template <typename T = int> T get_ChannelId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChannelId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ChannelId(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ChannelId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_PlayerId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlayerId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PlayerId(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PlayerId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T get_VoiceId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_VoiceId(BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VoiceId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
